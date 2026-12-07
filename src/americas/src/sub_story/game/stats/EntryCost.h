#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e3f10_2 s_1404e3090_2
#define s_1404e33d0_0 s_1404e3040_0
#define s_1404e3090_2 s_140003730_35

#define FD_SLOTS_class_146203f20 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146203f20_vtbl { FD_SLOTS_class_146203f20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203f20_vtbl) == 104, "");
#define FD_FIELDS_class_146203f20 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint32_t f0x60_32;
struct class_146203f20 { union { struct class_146203f20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203f20 
#ifdef __cplusplus
int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); int8_t vf11(struct s_142635630_1 *a2, uint32_t a3); struct class_146203f20 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10); struct class_146203f20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203f20) == 100, "");

struct class_146203f20;
struct s_1404e3040_0;
struct s_140003730_35;


#ifdef __cplusplus
}
#endif
