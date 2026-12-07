#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140203c40.h"

#define FD_SLOTS_class_1463f0780 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0780_vtbl { FD_SLOTS_class_1463f0780 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0780_vtbl) == 56, "");
#define FD_SLOTS_class_1463f07c0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f07c0_vtbl { FD_SLOTS_class_1463f07c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f07c0_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0800 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0800_vtbl { FD_SLOTS_class_1463f0800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0800_vtbl) == 56, "");
#define FD_SLOTS_class_1463f0840 FD_SLOTS_class_1463efe40
struct class_1463f0840_vtbl { FD_SLOTS_class_1463f0840 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0840_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0780 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[59]; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64; \
            uint64_t f0x58_64; \
            uint8_t f0x60_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[81]; \
            uint64_t f0x59_64; \
        }; \
    };
struct class_1463f0780 { union { struct class_1463f0780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0780 
#ifdef __cplusplus
struct class_1463f0780 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3); struct class_1463f0780 * deleting_dtor(uint32_t a2); struct class_1463f0780 * sub_145f3c850(void *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0780) == 97, "");
#define FD_FIELDS_class_1463f07c0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[23]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t _pad_0x25[3]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463f07c0 { union { struct class_1463f07c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f07c0 
#ifdef __cplusplus
struct class_1463f07c0 * ctor(uint8_t a2, uint32_t a3, uint32_t a4); struct class_1463f07c0 * ctor_2(struct s_1410d5e10_1 *a2); struct class_1463f07c0 * ctor_3(struct s_1410d5e10_1 *a2); struct class_1463f07c0 * ctor_4(struct s_1410d5e10_1 *a2); struct class_1463f07c0 * deleting_dtor(uint32_t a2); struct class_1463f07c0 * sub_145734280(void *a2); struct class_1463f07c0 * sub_145735b50(void *a2); struct class_1463f07c0 * sub_145736fd0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f07c0) == 48, "");
#define FD_FIELDS_class_1463f0800 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[55]; \
    uint32_t f0x40_32;
struct class_1463f0800 { union { struct class_1463f0800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0800 
#ifdef __cplusplus
struct class_1463f0800 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4); struct class_1463f0800 * deleting_dtor(uint32_t a2); struct class_1463f0800 * sub_144d96c30(void *a2); struct class_1463f0800 * sub_144d96c40(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0800) == 68, "");
#define FD_FIELDS_class_1463f0840 FD_FIELDS_class_1463efe40 \
    uint64_t f0x38_64;  \
    uint8_t _pad_0x40[40]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[40]; \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[40]; \
    uint64_t f0xc8_64;  \
    uint8_t _pad_0xd0[40]; \
    uint64_t f0xf8_64;  \
    uint8_t _pad_0x100[96]; \
    uint64_t f0x160_64;  \
    uint8_t _pad_0x168[64]; \
    uint64_t f0x1a8_64;  \
    uint8_t _pad_0x1b0[64]; \
    uint64_t f0x1f0_64;  \
    uint8_t _pad_0x1f8[64]; \
    uint64_t f0x238_64;  \
    uint8_t _pad_0x240[80]; \
    uint32_t f0x290_32; \
    uint8_t _pad_0x294[4]; \
    uint64_t f0x298_64;  \
    union { uint64_t f0x2a0_64; struct class_1463f0840 *f0x2a0_p; }; \
    uint64_t f0x2a8_64; \
    uint64_t f0x2b0_64;  \
    uint64_t f0x2b8_64;  \
    uint64_t f0x2c0_64;
struct class_1463f0840 { union { struct class_1463f0840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0840 
#ifdef __cplusplus
struct class_1463f0840 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3); struct class_1463f0840 * deleting_dtor(uint32_t a2); uint64_t vf3(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0840) == 712, "");
struct s_1410d5e10_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d5e10_1) == 17, "");

struct class_1463f0840;
struct s_1410d5e10_1;

extern const uint8_t g_1463f0840[];


#ifdef __cplusplus
}
#endif
