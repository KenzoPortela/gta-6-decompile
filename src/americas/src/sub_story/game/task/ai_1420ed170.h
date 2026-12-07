#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420ed170_32 s_140001440_32
#define s_1420ed170_33 s_140082570_33

#define FD_SLOTS_class_146602270 \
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
struct class_146602270_vtbl { FD_SLOTS_class_146602270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146602270_vtbl) == 88, "");
#define FD_FIELDS_class_146602270 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146602270 { union { struct class_146602270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146602270 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146602270) == 24, "");
struct s_1420ed170_34 {
    uint8_t _pad_0x0[1584];
    uint64_t f0x630_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420ed170_34) == 1592, "");

struct class_146602270;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
