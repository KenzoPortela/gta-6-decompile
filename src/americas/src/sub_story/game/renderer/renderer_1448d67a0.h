#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5490.h"

#define FD_SLOTS_class_1466932d0 FD_SLOTS_class_14668cff0
struct class_1466932d0_vtbl { FD_SLOTS_class_1466932d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466932d0_vtbl) == 40, "");
#define FD_SLOTS_class_14671dfd8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671dfd8_vtbl { FD_SLOTS_class_14671dfd8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfd8_vtbl) == 16, "");
#define FD_FIELDS_class_1466932d0 FD_FIELDS_class_14668cff0 \
    uint8_t _pad_0x120[248]; \
    uint64_t f0x218_64;  \
    uint32_t f0x220_32; \
    uint32_t f0x224_32; \
    uint64_t f0x228_64;  \
    uint64_t f0x230_64;  \
    uint32_t f0x238_32; \
    uint32_t f0x23c_32; \
    uint64_t f0x240_64;  \
    uint64_t f0x248_64;  \
    uint32_t f0x250_32; \
    uint32_t f0x254_32; \
    uint64_t f0x258_64;  \
    uint64_t f0x260_64;  \
    uint32_t f0x268_32; \
    uint32_t f0x26c_32; \
    uint64_t f0x270_64;
struct class_1466932d0 { union { struct class_1466932d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466932d0 
#ifdef __cplusplus
struct class_1466932d0 * ctor(); struct class_1466932d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466932d0) == 632, "");
#define FD_FIELDS_class_14671dfd8 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[16]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[16]; \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[16]; \
    uint64_t f0x58_64;  \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[16]; \
    uint64_t f0x78_64;  \
    uint8_t _pad_0x80[16]; \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[16]; \
    uint64_t f0xa8_64;  \
    uint64_t f0xb0_64;  \
    uint8_t _pad_0xb8[16]; \
    uint64_t f0xc8_64;  \
    uint8_t _pad_0xd0[16]; \
    uint64_t f0xe0_64;  \
    uint8_t _pad_0xe8[16];
struct class_14671dfd8 { union { struct class_14671dfd8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dfd8 
#ifdef __cplusplus
struct class_14671dfd8 * ctor(); struct class_14671dfd8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dfd8) == 248, "");

struct class_1466932d0;

extern const uint8_t g_1466932d0[];

struct class_1466932d0 *sub_1448d67a0(void);
void sub_1448d67d0(uint64_t a1, struct class_1466932d0 *a2);

#ifdef __cplusplus
}
#endif
