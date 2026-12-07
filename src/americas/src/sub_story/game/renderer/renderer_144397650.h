#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141223280.h"

#define FD_SLOTS_class_1465eca60 FD_SLOTS_class_1465ec940
struct class_1465eca60_vtbl { FD_SLOTS_class_1465eca60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca60_vtbl) == 40, "");
#define FD_FIELDS_class_1465eca60 FD_FIELDS_class_1465ec940 \
    uint8_t _pad_0xd0[16];
struct class_1465eca60 { union { struct class_1465eca60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465eca60 
#ifdef __cplusplus
struct class_1465eca60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465eca60) == 224, "");

struct class_1465eca60;

extern const uint8_t g_1465eca60[];

struct class_1465eca60 *sub_144397650(void);
void sub_144397680(uint64_t a1, struct class_1465eca60 *a2);

#ifdef __cplusplus
}
#endif
