#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204b270_32 s_140001440_32
#define s_14204b270_33 s_140001440_32
#define s_14204b270_35 s_140002320_36

#define FD_SLOTS_class_146356740 \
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
struct class_146356740_vtbl { FD_SLOTS_class_146356740 } __attribute__((packed));
_Static_assert(sizeof(struct class_146356740_vtbl) == 88, "");
#define FD_FIELDS_class_146356740 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146356740 { union { struct class_146356740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146356740 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146356740) == 24, "");
struct s_14204b270_34 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[3916];
    uint64_t f0xfb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204b270_34) == 4032, "");

struct class_146356740;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
