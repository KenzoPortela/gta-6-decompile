#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef97c0_32 s_140001440_32
#define s_140ef97c0_33 s_140014250_35
#define s_1404b8f60_0 s_14004d4a0_0

#define FD_SLOTS_class_1465fe940 \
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
struct class_1465fe940_vtbl { FD_SLOTS_class_1465fe940 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe940_vtbl) == 88, "");
#define FD_FIELDS_class_1465fe940 \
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
struct class_1465fe940 { union { struct class_1465fe940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fe940 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465fe940 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fe940) == 40, "");

struct class_1465fe940;
struct s_14004dc20_0;
struct s_14004d4a0_0;

int32_t sub_140ef98e0(struct s_1404b8f60_0 *a1, uint32_t a2, int32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
