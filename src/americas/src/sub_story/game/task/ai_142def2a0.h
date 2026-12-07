#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142def2a0_0 s_1412e00a0_33
#define s_142def2a0_32 s_1427f9520_34

#define FD_SLOTS_class_146623020 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146623020_vtbl { FD_SLOTS_class_146623020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146623020_vtbl) == 48, "");
#define FD_FIELDS_class_146623020 \
    uint16_t f0x8_16; \
    uint8_t _pad_0xa[6]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146623020 { union { struct class_146623020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146623020 
#ifdef __cplusplus
int32_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146623020) == 24, "");

struct s_1412e00a0_33;

extern const uint8_t g_146623020[];
extern const uint8_t g_146623050[];

void sub_142def2a0(struct s_142def2a0_0 *a1);

#ifdef __cplusplus
}
#endif
