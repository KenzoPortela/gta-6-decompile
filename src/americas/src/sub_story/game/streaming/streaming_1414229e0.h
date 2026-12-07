#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414229f0_0 s_140231120_104

#define FD_SLOTS_class_1464ec280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1464ec280_vtbl { FD_SLOTS_class_1464ec280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec280_vtbl) == 48, "");
#define FD_FIELDS_class_1464ec280 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1464ec280 { union { struct class_1464ec280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ec280 
#ifdef __cplusplus
void vf4(struct s_140231120_104 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ec280) == 16, "");

struct class_1464ec280;
struct s_140231120_104;

void sub_1414229f0(struct s_1414229f0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
