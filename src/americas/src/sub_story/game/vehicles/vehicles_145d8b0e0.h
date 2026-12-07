#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1464f23f0 \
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
struct class_1464f23f0_vtbl { FD_SLOTS_class_1464f23f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f23f0_vtbl) == 96, "");
#define FD_FIELDS_class_1464f23f0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1464f23f0 { union { struct class_1464f23f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f23f0 
#ifdef __cplusplus
int8_t vf11(struct s_14004dc20_0 *a2, struct s_1403f1440_33 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f23f0) == 40, "");

struct class_1464f23f0;

extern const uint8_t g_1464f23f0[];

struct class_1464f23f0 *sub_145d8b0e0(void);

#ifdef __cplusplus
}
#endif
