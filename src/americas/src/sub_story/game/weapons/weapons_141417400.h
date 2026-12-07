#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#define s_141417410_0 s_1402249b0_0
#define s_141417410_16 s_14000b5b0_33
#define s_141417410_32 s_140001440_34

#define FD_SLOTS_class_14631d570 FD_SLOTS_class_14631ec50
struct class_14631d570_vtbl { FD_SLOTS_class_14631d570 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631d570_vtbl) == 40, "");
#define FD_FIELDS_class_14631d570 FD_FIELDS_class_14631ec50 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14631d570 { union { struct class_14631d570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631d570 
#ifdef __cplusplus
struct class_14631d570 * ctor(); uint64_t vf1(); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631d570) == 24, "");

struct class_14631d570;
struct class_14631ec50;
struct s_14000b5b0_33;

extern uint64_t g_149e714d0;

struct s_141417410_16 *sub_141417410(struct class_14631ec50 *a1);

#ifdef __cplusplus
}
#endif
