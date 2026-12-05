#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141024680_33 s_1400016d0_33
#define s_141024680_32 s_140001440_32
#define s_141024680_34 s_140007210_32

#define FD_SLOTS_class_146621070 \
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
struct class_146621070_vtbl { FD_SLOTS_class_146621070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146621070_vtbl) == 88, "");
#define FD_FIELDS_class_146621070 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146621070 { union { struct class_146621070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146621070 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146621070) == 24, "");

struct class_146621070;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
