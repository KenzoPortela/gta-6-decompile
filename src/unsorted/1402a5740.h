#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a5740_32 s_140048ea0_0
#define s_1402a5740_33 s_140213100_33
#define s_1402a5740_34 s_140001550_33
#define s_1402a5740_35 s_14000cce0_39
#define s_1402a5740_37 s_140213100_33

#define FD_SLOTS_class_14631f1f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14631f1f0_vtbl { FD_SLOTS_class_14631f1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631f1f0_vtbl) == 40, "");
#define FD_FIELDS_class_14631f1f0 \
    uint32_t f0x8_32;
struct class_14631f1f0 { union { struct class_14631f1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631f1f0 
#ifdef __cplusplus
int32_t vf1(struct s_1402a5740_36 *a2); struct class_14631f1f0 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631f1f0) == 12, "");
struct s_1402a5740_36 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[29];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a5740_36) == 42, "");

extern uint8_t g_147bd06a0[];
extern uint32_t g_147bd06a4;
extern uint64_t g_147bd06a8;

void sub_1402a5740(void);

#ifdef __cplusplus
}
#endif
