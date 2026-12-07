#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141827af0_38 s_14010ab40_32
#define s_141827af0_36 s_14036ec40_0
#define s_141827af0_32 s_1411b26d0_32
#define s_140b98260_0 s_14036ec40_0
#define s_1415fd070_0 s_14036ec40_0

#define FD_SLOTS_class_1466a1980 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1980_vtbl { FD_SLOTS_class_1466a1980 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1980_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1980 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a1950 *f0x8_p; }; \
            uint16_t f0x10_16; \
            uint8_t _pad_0x12[6]; \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            uint32_t f0x20_32; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466a1980 { union { struct class_1466a1980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1980 
#ifdef __cplusplus
struct class_1466a1980 * deleting_dtor(uint32_t a2); void vf4(struct s_141827af0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1980) == 40, "");
struct s_141827af0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827af0_1) == 36, "");
struct s_141827af0_35 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141827af0_35) == 65, "");
#define s_141827af0_37 class_1465e3520
#define s_141827af0_33 class_146696f80
#define s_141827af0_34 class_146696f80

struct class_1466a1980;
struct s_14036ec40_0;
struct s_14036ec40_0;
struct s_141827af0_1;

uint64_t sub_141827d20(uint32_t a1, struct s_1415fd070_0 *a2);
uint64_t sub_141827d40(uint32_t a1, struct s_140b98260_0 *a2);

#ifdef __cplusplus
}
#endif
