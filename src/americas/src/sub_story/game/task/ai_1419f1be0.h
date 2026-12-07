#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419f1c30_32 s_1400016d0_33
#define s_1419f1c30_0 s_1402112f0_0
#define s_1419f1be0_32 s_140001440_32
#define s_1419f1c60_32 s_140001440_32
#define s_1419f1c60_33 s_140082570_33
#define s_1419f1c60_34 s_1404e1ec0_0
#define s_144f01450_0 s_1402112f0_0

#define FD_SLOTS_class_1463559c0 \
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
struct class_1463559c0_vtbl { FD_SLOTS_class_1463559c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463559c0_vtbl) == 88, "");
#define FD_FIELDS_class_1463559c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_1463559c0 { union { struct class_1463559c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463559c0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463559c0) == 24, "");

struct class_1463559c0;
struct s_14004dc20_0;
struct s_1402112f0_0;
struct s_1402112f0_0;

int32_t sub_1419f1c30(struct s_1419f1c30_0 *a1, uint128_t a2, uint128_t a3);
int32_t sub_1419f1c60(struct s_144f01450_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
