#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#define s_1400fefa0_33 s_140003fc0_36

#define FD_SLOTS_class_14648d780 FD_SLOTS_class_1465283f0 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14648d780_vtbl { FD_SLOTS_class_14648d780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14648d780_vtbl) == 104, "");
#define FD_SLOTS_class_14663e3f0 FD_SLOTS_class_146639ac0 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14663e3f0_vtbl { FD_SLOTS_class_14663e3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663e3f0_vtbl) == 72, "");
#define FD_FIELDS_class_14648d780 FD_FIELDS_class_1465283f0
struct class_14648d780 { union { struct class_14648d780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14648d780 
#ifdef __cplusplus
struct class_14648d780 * ctor(uint32_t a2, void *a3, struct s_1404e9720_34 *a4); struct class_14648d780 * deleting_dtor(uint32_t a2); uint64_t vf8(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14648d780) == 172232, "");
#define FD_FIELDS_class_14663e3f0 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64; \
            uint8_t _pad_0x48[8]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t f0x85_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[124]; \
            uint16_t f0x84_16; \
        }; \
    };
struct class_14663e3f0 { union { struct class_14663e3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663e3f0 
#ifdef __cplusplus
int8_t vf2(struct s_1445f4270_1 *a2, float a3); int8_t vf5(struct s_1445f4440_1 *a2, uint64_t a3); struct class_14663e3f0 * ctor(struct s_14041fc70_0 *a2, uint32_t a3, uint8_t a4); struct class_14663e3f0 * ctor_2(struct s_140014c20_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5); struct class_14663e3f0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14034c3e0_32 *a2); void vf4(); void vf7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663e3f0) == 134, "");
struct s_1400fefa0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[6804];
    uint8_t f0x1ad8_8;
    uint8_t _pad_0x1ad9[3];
    uint32_t f0x1adc_32;
    uint8_t _pad_0x1ae0[145];
    uint8_t f0x1b71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fefa0_0) == 7026, "");
struct s_1400fefa0_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fefa0_2) == 32, "");
#define s_1400fefa0_32 class_14648d780
#define s_1400fefa0_1 class_1464de9c0

struct s_1400fefa0_0;
#define s_1400fefa0_1 class_1464de9c0
struct class_1464de9c0;
struct s_1400fefa0_2;

__regs_t sub_1400fefa0(struct s_1400fefa0_0 *a1, struct s_1400fefa0_1 *a2, struct s_1400fefa0_2 *a3);

#ifdef __cplusplus
}
#endif
