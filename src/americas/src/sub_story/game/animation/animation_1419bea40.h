#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419bea40_34 s_1400016d0_33
#define s_1419bea40_32 s_140001550_32
#define s_1419bea40_33 s_140001440_32
#define s_1419bea40_35 s_140003a10_33
#define s_1419bea40_36 s_14014da20_64
#define s_1419bea40_38 s_140003a10_33
#define s_1419bea40_39 s_140001440_34

#define FD_SLOTS_class_1464ee740 \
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
    fn_t vf11; \
    fn_t vf12;
struct class_1464ee740_vtbl { FD_SLOTS_class_1464ee740 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee740_vtbl) == 104, "");
#define FD_FIELDS_class_1464ee740 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t _pad_0x18[24]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1464ee740 { union { struct class_1464ee740_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ee740 
#ifdef __cplusplus
int8_t vf6(struct s_14004dc20_0 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ee740) == 64, "");
#define s_1419bea40_37 class_146628a10

struct class_1464ee740;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
