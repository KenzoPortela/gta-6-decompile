#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f2930 \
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
    fn_t vf11;
struct class_1464f2930_vtbl { FD_SLOTS_class_1464f2930 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2930_vtbl) == 96, "");
#define FD_FIELDS_class_1464f2930 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1464f2930 { union { struct class_1464f2930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f2930 
#ifdef __cplusplus
int8_t vf11(uint64_t a2, struct s_14067bf30_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f2930) == 40, "");

struct class_1464f2930;

extern const uint8_t g_1464f2930[];

struct class_1464f2930 *sub_143726cd0(void);
void sub_143726d10(uint64_t a1, struct class_1464f2930 *a2);

#ifdef __cplusplus
}
#endif
