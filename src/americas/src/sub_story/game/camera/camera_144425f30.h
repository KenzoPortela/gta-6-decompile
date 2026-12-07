#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144425f30_32 s_140001440_32
#define s_144425f30_33 s_14011bbf0_32
#define s_144425f30_34 s_14000b5b0_33

#define FD_SLOTS_class_146604610 \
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
struct class_146604610_vtbl { FD_SLOTS_class_146604610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146604610_vtbl) == 88, "");
#define FD_FIELDS_class_146604610 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146604610 { union { struct class_146604610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146604610 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146604610) == 24, "");

struct class_146604610;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
