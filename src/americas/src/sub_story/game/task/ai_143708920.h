#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437089c0_32 s_140001550_32
#define s_1437089c0_33 s_140003a10_33
#define s_1437089c0_34 s_140003fc0_33
#define s_143708ac0_32 s_140001440_32
#define s_143708ac0_33 s_140081a30_32
#define s_143708ac0_34 s_140b5f470_1
#define s_143708ac0_35 s_1400b7600_35

#define FD_SLOTS_class_1465001f0 \
    fn_t vf0_deleting_dtor; \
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
struct class_1465001f0_vtbl { FD_SLOTS_class_1465001f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465001f0_vtbl) == 88, "");
#define FD_FIELDS_class_1465001f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[32]; \
            uint32_t f0x28_32; \
        }; \
    };
struct class_1465001f0 { union { struct class_1465001f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465001f0 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1465001f0 * ctor(); struct class_1465001f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465001f0) == 56, "");

struct class_1465001f0;
struct class_14659e650;
struct s_14004dc20_0;

extern const uint8_t g_1465001f0[];
extern uint64_t g_146ba75c0;

uint64_t sub_143708920(void);
struct class_1465001f0 *sub_143708980(void);
void sub_1437089b0(uint64_t a1, struct class_1465001f0 *a2);
int8_t class_1465001f0__vf1(uint64_t a1, uint32_t a2);
void *class_1465001f0__vf2(uint64_t a1, void *a2);
struct class_14659e650 *class_1465001f0__vf10(void);

#ifdef __cplusplus
}
#endif
