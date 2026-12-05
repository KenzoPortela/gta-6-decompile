#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d72880_32 s_1400016d0_33
#define s_140d72920_0 s_1400016d0_33

#define FD_SLOTS_class_146614f30 \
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
struct class_146614f30_vtbl { FD_SLOTS_class_146614f30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146614f30_vtbl) == 88, "");
#define FD_FIELDS_class_146614f30 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t _pad_0x1a[6];
struct class_146614f30 { union { struct class_146614f30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146614f30 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146614f30) == 32, "");

struct class_146614f30;
struct s_14004dc20_0;
struct s_1400016d0_33;

extern uint8_t g_1499a8162;
extern uint8_t g_1499a8163;
extern v128_t g_149dc2420;

int8_t sub_140d72920(struct s_140d72920_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
