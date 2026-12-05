#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c0c10_32 s_140001440_32
#define s_1407c0c40_32 s_140312470_32
#define s_14047cb10_0 s_140073c90_33

#define FD_SLOTS_class_14660a130 \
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
struct class_14660a130_vtbl { FD_SLOTS_class_14660a130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660a130_vtbl) == 88, "");
#define FD_FIELDS_class_14660a130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14660a130 { union { struct class_14660a130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660a130 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660a130) == 24, "");

struct class_14660a130;
struct s_14004dc20_0;
struct s_140073c90_33;

int32_t sub_1407c0c40(uint32_t a1);
int32_t sub_1407c0c70(struct s_14047cb10_0 *a1);
int8_t sub_1407c0c80(struct s_14047cb10_0 *a1);

#ifdef __cplusplus
}
#endif
