#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135bec0_1 s_14001cf20_0
#define s_14135bec0_33 s_1400019e0_34
#define s_14135bfe0_0 s_140608520_0

#define FD_SLOTS_class_1463fee10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463fee10_vtbl { FD_SLOTS_class_1463fee10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fee10_vtbl) == 72, "");
#define FD_FIELDS_class_1463fee10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_1463fee10 { union { struct class_1463fee10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fee10 
#ifdef __cplusplus
int32_t vf4(struct s_14007cb10_16 *a2); int32_t vf5(struct s_14001cf20_0 *a2); struct class_1463fee10 * ctor(struct class_1463fee10 *a2); struct class_1463fee10 * ctor_2(); struct class_1463fee10 * deleting_dtor(uint32_t a2); struct class_1463fee10 * vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fee10) == 56, "");
#define s_14135bfe0_1 class_1463fee10
#define s_14135bec0_32 class_146628a10

struct class_1463fee10;
struct s_14001cf20_0;
struct s_140608520_0;

struct s_14135bfe0_0 *sub_14135bfe0(struct s_14135bfe0_0 *a1, struct class_1463fee10 *a2);

#ifdef __cplusplus
}
#endif
