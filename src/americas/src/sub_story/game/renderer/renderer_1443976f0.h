#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465eca00 FD_SLOTS_class_1465ec940
struct class_1465eca00_vtbl { FD_SLOTS_class_1465eca00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca00_vtbl) == 40, "");
#define FD_FIELDS_class_1465eca00 FD_FIELDS_class_1465ec940 \
    uint32_t f0xd0_32; \
    uint8_t _pad_0xd4[12];
struct class_1465eca00 { union { struct class_1465eca00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eca00 
#ifdef __cplusplus
struct class_1465eca00 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca00) == 224, "");

struct class_1465eca00;

extern const uint8_t g_1465eca00[];

struct class_1465eca00 *sub_1443976f0(void);
void sub_144397720(uint64_t a1, struct class_1465eca00 *a2);

#ifdef __cplusplus
}
#endif
