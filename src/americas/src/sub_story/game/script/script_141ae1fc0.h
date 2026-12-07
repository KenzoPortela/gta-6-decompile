#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"

#define FD_SLOTS_class_14631ecb0 FD_SLOTS_class_146683f40
struct class_14631ecb0_vtbl { FD_SLOTS_class_14631ecb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ecb0_vtbl) == 40, "");
#define FD_FIELDS_class_14631ecb0 FD_FIELDS_class_146683f40 \
    uint8_t _pad_0x24[4]; \
    uint64_t f0x28_64;
struct class_14631ecb0 { union { struct class_14631ecb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ecb0 
#ifdef __cplusplus
struct class_14631ecb0 * ctor(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ecb0) == 48, "");
#define s_141ae1fc0_32 class_146628a10

struct class_14631ecb0;
struct class_1465aa2a0;

extern const uint8_t g_14631ecb0[];
extern const uint8_t g_1465aa2a0[];

uint64_t class_1465ab900__vf1(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
