#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421150d0_35 s_1400016d0_33
#define s_1421150d0_37 s_140049ac0_35
#define s_1421150d0_1 s_1402529b0_3
#define s_1421150d0_2 s_140105560_49
#define s_1421150d0_34 s_1400065c0_32
#define s_1421150d0_38 s_1400065c0_32

#define FD_SLOTS_class_146336c10 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146336c10_vtbl { FD_SLOTS_class_146336c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146336c10_vtbl) == 104, "");
#define FD_FIELDS_class_146336c10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146336c10 { union { struct class_146336c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146336c10 
#ifdef __cplusplus
void vf6(struct s_1402529b0_3 *a2, struct s_140105560_49 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146336c10) == 24, "");
struct s_1421150d0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421150d0_32) == 16, "");
struct s_1421150d0_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421150d0_33) == 16, "");
struct s_1421150d0_36 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421150d0_36) == 208, "");

struct class_146336c10;
struct s_1402529b0_3;
struct s_140105560_49;

extern uint64_t g_149e496b8;
extern uint64_t g_149e496c0;
extern uint64_t g_149e496c8;
extern uint64_t g_149e496d0;


#ifdef __cplusplus
}
#endif
