#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b1e440_32 s_140001440_32
#define s_140b1e440_33 s_14001cf20_0
#define s_140b1e440_34 s_140040610_33

#define FD_SLOTS_class_146606590 \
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
struct class_146606590_vtbl { FD_SLOTS_class_146606590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146606590_vtbl) == 88, "");
#define FD_FIELDS_class_146606590 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146606590 { union { struct class_146606590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146606590 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146606590) == 24, "");

struct class_146606590;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
