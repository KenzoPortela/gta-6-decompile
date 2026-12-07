#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ec560_32 s_140001440_32
#define s_1420ec560_33 s_140003c30_33
#define s_1420ec560_35 s_140001440_32
#define s_1420ec560_36 s_14026c2d0_33
#define s_1420ec560_37 s_140003c30_33

#define FD_SLOTS_class_1466033b0 \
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
struct class_1466033b0_vtbl { FD_SLOTS_class_1466033b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466033b0_vtbl) == 88, "");
#define FD_FIELDS_class_1466033b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466033b0 { union { struct class_1466033b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466033b0 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466033b0) == 24, "");
struct s_1420ec560_34 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2182];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ec560_34) == 2288, "");

struct class_1466033b0;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
