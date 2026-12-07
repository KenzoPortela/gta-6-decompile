#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b6c890_32 s_140001440_32

#define FD_SLOTS_class_146604eb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146604eb0_vtbl { FD_SLOTS_class_146604eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146604eb0_vtbl) == 88, "");
#define FD_FIELDS_class_146604eb0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    union { uint32_t f0x14_32; float f0x14_f32; }; \
    uint8_t _pad_0x18[8];
struct class_146604eb0 { union { struct class_146604eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146604eb0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146604eb0) == 32, "");
struct s_141b6c960_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[8];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b6c960_0) == 400, "");

struct class_146604eb0;
struct s_14004dc20_0;
struct s_141b6c960_0;

extern uint32_t g_149dc5c04;

__regs_t sub_141b6c960(struct s_141b6c960_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
