#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1ad00_32 s_140001440_32

#define FD_SLOTS_class_1464fb990 \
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
struct class_1464fb990_vtbl { FD_SLOTS_class_1464fb990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fb990_vtbl) == 88, "");
#define FD_FIELDS_class_1464fb990 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1464fb990 { union { struct class_1464fb990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fb990 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fb990) == 24, "");
struct s_140b1ad00_33 {
    uint8_t _pad_0x0[1832];
    uint32_t f0x728_32;
    uint8_t _pad_0x72c[4];
    uint32_t f0x730_32;
    uint8_t _pad_0x734[4];
    uint64_t f0x738_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b1ad00_33) == 1856, "");

struct class_1464fb990;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
