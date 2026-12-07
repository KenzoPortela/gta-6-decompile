#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146531730 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146531730_vtbl { FD_SLOTS_class_146531730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531730_vtbl) == 64, "");
#define FD_FIELDS_class_146531730 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_146531730 { union { struct class_146531730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531730 
#ifdef __cplusplus
int8_t vf2(struct s_1401ec2b0_35 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7); int8_t vf3(struct s_1401ec2b0_35 *a2, struct s_140005a50_0 *a3, float a4); int8_t vf6(void *a2, void *a3, void *a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531730) == 16, "");

struct class_146531730;

extern const uint8_t g_146531730[];

void sub_143ba0f60(uint64_t a1, struct class_146531730 *a2);

#ifdef __cplusplus
}
#endif
