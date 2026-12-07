#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_141caca90_32 s_1400016d0_33
#define s_141caca90_0 s_14167c1b0_0
#define s_141caca90_33 s_140001440_32
#define s_141caca90_34 s_1402ae060_33
#define s_141caca90_35 s_1406cec40_33
#define s_141caca90_36 s_140001440_32
#define s_141caca90_37 s_140081150_36
#define s_141caca90_38 s_1403e7e90_32

#define FD_SLOTS_class_14666d4f0 FD_SLOTS_class_14641c470
struct class_14666d4f0_vtbl { FD_SLOTS_class_14666d4f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666d4f0_vtbl) == 72, "");
#define FD_FIELDS_class_14666d4f0 FD_FIELDS_class_14641c470 \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_14666d4f0 { union { struct class_14666d4f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666d4f0 
#ifdef __cplusplus
struct class_14666d4f0 * ctor(struct s_1400016d0_33 *a2); struct class_14666d4f0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666d4f0) == 56, "");

struct class_146663950;

extern const uint8_t g_14666d4f0[];

void sub_141caca90(struct class_146663950 *a1);

#ifdef __cplusplus
}
#endif
