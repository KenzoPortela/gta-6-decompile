#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465fe3a0 \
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
struct class_1465fe3a0_vtbl { FD_SLOTS_class_1465fe3a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe3a0_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe3a0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3];
struct class_1465fe3a0 { union { struct class_1465fe3a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe3a0 
#ifdef __cplusplus
struct class_1465fe3a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe3a0) == 40, "");

struct class_1465fe3a0;

extern const uint8_t g_1465fe3a0[];

struct class_1465fe3a0 *sub_14108d900(void);

#ifdef __cplusplus
}
#endif
