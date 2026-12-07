#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420df7c0_32 s_140001440_32
#define s_1420df7c0_34 s_14010f240_37

#define FD_SLOTS_class_14661be50 \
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
struct class_14661be50_vtbl { FD_SLOTS_class_14661be50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661be50_vtbl) == 88, "");
#define FD_FIELDS_class_14661be50 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_14661be50 { union { struct class_14661be50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661be50 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661be50) == 32, "");
struct s_1420df7c0_33 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420df7c0_33) == 4232, "");

struct class_14661be50;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
