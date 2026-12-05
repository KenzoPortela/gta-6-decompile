#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407deb40_32 s_140001440_32
#define s_1407deb40_33 s_1400ffb50_32

#define FD_SLOTS_class_1466083f0 \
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
struct class_1466083f0_vtbl { FD_SLOTS_class_1466083f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466083f0_vtbl) == 88, "");
#define FD_FIELDS_class_1466083f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_1466083f0 { union { struct class_1466083f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466083f0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466083f0) == 32, "");

struct class_1466083f0;
struct s_14004dc20_0;

int32_t sub_1407debc0(void *a1, uint64_t a2, uint16_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
