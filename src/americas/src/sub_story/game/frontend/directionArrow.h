#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140623180_34 s_14052f920_1
#define s_140623180_1 s_14052fe70_1
#define s_140623180_32 s_14052fe70_33
#define s_140623180_33 s_1400df830_33

#define FD_SLOTS_class_1463193d0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1463193d0_vtbl { FD_SLOTS_class_1463193d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463193d0_vtbl) == 176, "");
#define FD_FIELDS_class_1463193d0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1463193d0 { union { struct class_1463193d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463193d0 
#ifdef __cplusplus
int32_t vf14(struct s_14052fe70_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463193d0) == 16, "");

struct class_1463193d0;
struct s_14052fe70_1;


#ifdef __cplusplus
}
#endif
