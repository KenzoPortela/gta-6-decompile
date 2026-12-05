#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141116b70_0 s_140225460_33

#define FD_SLOTS_class_1464ec2e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec2e0_vtbl { FD_SLOTS_class_1464ec2e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec2e0_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec2e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec2e0 { union { struct class_1464ec2e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec2e0 
#ifdef __cplusplus
void vf4(struct s_140225460_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec2e0) == 16, "");

struct class_1464ec2e0;
struct s_140225460_33;

void sub_141116b70(struct s_141116b70_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
