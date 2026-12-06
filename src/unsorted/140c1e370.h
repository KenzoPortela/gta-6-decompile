#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c1e3b0_0 s_1400016d0_33
#define s_140c1e3b0_34 s_1400016d0_33
#define s_140c1e3b0_32 s_140003730_35
#define s_140c1e3b0_33 s_14006bc20_32
#define s_140c1e520_1 s_1400016d0_33

#define FD_SLOTS_class_1464f7130 \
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
struct class_1464f7130_vtbl { FD_SLOTS_class_1464f7130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f7130_vtbl) == 88, "");
#define FD_FIELDS_class_1464f7130 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1464f7130 { union { struct class_1464f7130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f7130 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f7130) == 24, "");

struct class_1464f7130;
struct s_14004dc20_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_140c1e3b0(struct s_140c1e3b0_0 *a1, struct s_140c1e520_1 *a2);

#ifdef __cplusplus
}
#endif
