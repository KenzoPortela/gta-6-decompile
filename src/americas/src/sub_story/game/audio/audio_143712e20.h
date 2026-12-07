#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143712e20_32 s_140001440_32
#define s_143712e20_33 s_140001440_32
#define s_143712e20_34 s_140001440_32
#define s_143712e20_36 s_14003d350_38

#define FD_SLOTS_class_1464fb330 \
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
struct class_1464fb330_vtbl { FD_SLOTS_class_1464fb330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464fb330_vtbl) == 88, "");
#define FD_FIELDS_class_1464fb330 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t f0x1d_8; \
    uint8_t _pad_0x1e[2];
struct class_1464fb330 { union { struct class_1464fb330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464fb330 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464fb330) == 32, "");
struct s_143712e20_35 {
    uint8_t _pad_0x0[15860];
    uint32_t f0x3df4_32;
    uint8_t _pad_0x3df8[12];
    uint32_t f0x3e04_32;
    uint32_t f0x3e08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143712e20_35) == 15884, "");
struct s_143712e20_37 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143712e20_37) == 4264, "");
struct s_143712e20_38 {
    uint8_t _pad_0x0[14392];
    uint32_t f0x3838_32;
    uint8_t _pad_0x383c[798];
    uint8_t f0x3b5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143712e20_38) == 15195, "");

struct class_1464fb330;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
