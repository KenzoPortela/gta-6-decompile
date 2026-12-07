#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a92580_32 s_140001550_32
#define s_141a92580_33 s_140003a10_33
#define s_141a92580_34 s_140003fc0_33

#define FD_SLOTS_class_1465edbe0 \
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
struct class_1465edbe0_vtbl { FD_SLOTS_class_1465edbe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465edbe0_vtbl) == 88, "");
#define FD_FIELDS_class_1465edbe0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1465edbe0 { union { struct class_1465edbe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465edbe0 
#ifdef __cplusplus
struct class_1465edbe0 * ctor(); uint64_t vf4(struct s_14204c390_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465edbe0) == 56, "");

struct class_1465edbe0;

extern const uint8_t g_1465edbe0[];

struct class_1465edbe0 *sub_141a92550(void);

#ifdef __cplusplus
}
#endif
