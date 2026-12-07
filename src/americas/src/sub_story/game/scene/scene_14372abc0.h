#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f1530 \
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
struct class_1464f1530_vtbl { FD_SLOTS_class_1464f1530 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1530_vtbl) == 88, "");
#define FD_FIELDS_class_1464f1530 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3];
struct class_1464f1530 { union { struct class_1464f1530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f1530 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f1530) == 56, "");

struct class_1464f1530;

extern const uint8_t g_1464f1530[];

struct class_1464f1530 *sub_14372abc0(void);
void sub_14372ac00(uint64_t a1, struct class_1464f1530 *a2);

#ifdef __cplusplus
}
#endif
