#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/14006b940.h"
#define s_140abc230_36 s_1400b2010_0
#define s_140abc400_32 s_1400b2010_0
#define s_140abc890_32 s_1400b2010_0
#define s_140abc230_0 s_14018e5b0_0
#define s_140abc400_0 s_14018e5b0_0
#define s_140abc890_0 s_14018e5b0_0
#define s_140abc230_37 s_14018e5b0_35
#define s_140abc810_0 s_140223560_0
#define s_140abc120_32 s_140001440_32
#define s_140abc120_33 s_140001440_32
#define s_140abc120_34 s_140003c30_33
#define s_140abc120_35 s_140080cb0_32
#define s_140abc120_36 s_140080cb0_32
#define s_140abc230_33 s_140001440_32
#define s_140abc230_35 s_140017050_2
#define s_140abc230_38 s_140001440_32
#define s_140abc400_35 s_140001440_32
#define s_140abc400_36 s_1400778c0_32
#define s_140abc400_37 s_140001440_32
#define s_140abc400_38 s_140080cb0_32

#define FD_SLOTS_class_14662a820 FD_SLOTS_class_1461d2110
struct class_14662a820_vtbl { FD_SLOTS_class_14662a820 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662a820_vtbl) == 288, "");
#define FD_FIELDS_class_14662a820 FD_FIELDS_class_1461d2110 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x410[8]; \
            uint32_t f0x418_32; \
            uint32_t f0x41c_32; \
            uint64_t f0x420_64;  \
            uint8_t _pad_0x428[112]; \
            union { uint32_t f0x498_32; float f0x498_f32; }; \
            union { uint32_t f0x49c_32; float f0x49c_f32; }; \
            uint8_t f0x4a0_8; \
            uint8_t f0x4a1_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x410[136]; \
            uint64_t f0x498_64; \
            uint16_t f0x4a0_16; \
        }; \
    };
struct class_14662a820 { union { struct class_14662a820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662a820 
#ifdef __cplusplus
struct class_14662a820 * ctor(uint64_t a2); struct class_14662a820 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2(); void vf34(uint64_t a2, struct s_1404a7dc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662a820) == 1186, "");
struct s_140abc230_34 {
    uint8_t _pad_0x0[1192];
    uint64_t f0x4a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc230_34) == 1200, "");
struct s_140abc400_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[32];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140abc400_33) == 76, "");
#define s_140abc230_32 class_1465fb480
#define s_140abc400_34 class_1465fb480

struct class_14662a820;
struct s_140223560_0;

extern const uint8_t g_14617dc30[];

void sub_140abc230(struct class_14662a820 *a1, float a2, uint8_t a3);
void sub_140abc400(struct class_14662a820 *a1, uint32_t a2, uint128_t a3, uint8_t a4);
int8_t sub_140abc810(struct s_140abc810_0 *a1, uint128_t a2, float a3);
void sub_140abc890(struct class_14662a820 *a1, uint128_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
