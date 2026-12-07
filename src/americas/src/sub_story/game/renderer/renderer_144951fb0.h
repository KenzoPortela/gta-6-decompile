#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14011f500.h"

#define FD_SLOTS_class_1466a0090 FD_SLOTS_class_14669e6d0
struct class_1466a0090_vtbl { FD_SLOTS_class_1466a0090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0090_vtbl) == 696, "");
#define FD_FIELDS_class_1466a0090 FD_FIELDS_class_14669e6d0 \
    uint64_t f0x38_64; \
    uint8_t _pad_0x40[8];
struct class_1466a0090 { union { struct class_1466a0090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a0090 
#ifdef __cplusplus
struct class_1466a0090 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a0090) == 72, "");

struct class_1466a0090;

extern const uint8_t g_1466a0090[];

struct class_1466a0090 *sub_144951fb0(void);
void sub_144951ff0(uint64_t a1, struct class_1466a0090 *a2);

#ifdef __cplusplus
}
#endif
