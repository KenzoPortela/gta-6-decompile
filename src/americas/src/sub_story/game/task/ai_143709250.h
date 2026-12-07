#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143709250_32 s_140001440_32

#define FD_SLOTS_class_1464fff50 \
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
struct class_1464fff50_vtbl { FD_SLOTS_class_1464fff50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fff50_vtbl) == 96, "");
#define FD_FIELDS_class_1464fff50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[11]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1464fff50 { union { struct class_1464fff50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fff50 
#ifdef __cplusplus
int8_t vf11(struct s_14004dc20_0 *a2, struct s_143709250_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fff50) == 40, "");
struct s_143709250_2 {
    uint8_t _pad_0x0[10872];
    uint32_t f0x2a78_32;
    uint8_t _pad_0x2a7c[220];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34524];
    uint32_t f0xb238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143709250_2) == 45628, "");

struct class_1464fff50;
struct s_14004dc20_0;
struct s_143709250_2;


#ifdef __cplusplus
}
#endif
