#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146643af0 \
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
struct class_146643af0_vtbl { FD_SLOTS_class_146643af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146643af0_vtbl) == 88, "");
#define FD_FIELDS_class_146643af0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_146643af0 { union { struct class_146643af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146643af0 
#ifdef __cplusplus
int8_t vf4(); struct class_146643af0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146643af0) == 24, "");
struct s_140343b90_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[276];
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343b90_0) == 584, "");

struct class_146643af0;
struct s_140343b90_0;

int8_t sub_140343b90(struct s_140343b90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
