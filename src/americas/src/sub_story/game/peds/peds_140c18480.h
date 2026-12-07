#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_140c18570_32 s_1400016d0_33
#define s_140c18570_33 s_140052c00_32
#define s_140c18570_34 s_1400019e0_34
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633bff0 FD_SLOTS_class_14633bf90
struct class_14633bff0_vtbl { FD_SLOTS_class_14633bff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bff0_vtbl) == 48, "");
#define FD_SLOTS_class_14633d240 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14633d240_vtbl { FD_SLOTS_class_14633d240 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d240_vtbl) == 104, "");
#define FD_FIELDS_class_14633bff0 FD_FIELDS_class_14633bf90 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint8_t f0x10_8; \
            uint8_t f0x11_8; \
            uint8_t f0x12_8; \
            uint8_t f0x13_8; \
            uint8_t f0x14_8; \
            uint8_t _pad_0x15[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[4]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_14633bff0 { union { struct class_14633bff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bff0 
#ifdef __cplusplus
struct class_14633bff0 * ctor(); struct class_14633bff0 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bff0) == 24, "");
#define FD_FIELDS_class_14633d240 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[24]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[8]; \
            uint64_t f0x3c_64; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[616]; \
            uint64_t f0x2b0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_14633d240 { union { struct class_14633d240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d240 
#ifdef __cplusplus
struct class_14633d240 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d240) == 696, "");
#define s_140c18570_0 class_14633ba20
#define s_140c18500_2 class_14633bff0

struct class_14633ba20;
struct class_14633bff0;
struct s_1406947a0_33;

extern const uint8_t g_14633ba20[];
extern const uint8_t g_14633d240[];
extern uint8_t g_147c17b00[];
extern uint8_t g_149fe5f50[];
extern uint8_t g_149fe5f68;

uint64_t sub_140c18490(struct s_144ffe2e0_0 *a1, struct class_14633bff0 *a2);
void sub_140c18570(struct class_14633ba20 *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
