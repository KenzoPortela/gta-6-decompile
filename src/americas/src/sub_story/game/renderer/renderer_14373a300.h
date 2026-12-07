#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14373a300_1 s_14002dec0_36
#define s_14373a300_32 s_140001440_32
#define s_14373a300_34 s_14000bb80_33

#define FD_SLOTS_class_146355180 \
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
struct class_146355180_vtbl { FD_SLOTS_class_146355180 } __attribute__((packed));
_Static_assert(sizeof(struct class_146355180_vtbl) == 88, "");
#define FD_FIELDS_class_146355180 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146355180 { union { struct class_146355180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146355180 
#ifdef __cplusplus
int8_t vf4(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146355180) == 24, "");
struct s_14373a300_33 {
    uint8_t _pad_0x0[4128];
    uint64_t f0x1020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373a300_33) == 4136, "");

struct class_146355180;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
