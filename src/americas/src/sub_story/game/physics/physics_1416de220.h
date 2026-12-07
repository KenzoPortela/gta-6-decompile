#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416de220_32 s_14036ec40_0
#define s_1416de220_36 s_14002eb40_36
#define s_1416de220_38 s_1400aee10_36
#define s_1415fd070_0 s_14036ec40_0

#define FD_SLOTS_class_1466a1f80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1466a1f80_vtbl { FD_SLOTS_class_1466a1f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1f80_vtbl) == 48, "");
#define FD_FIELDS_class_1466a1f80 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466a1f50 *f0x8_p; }; \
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
struct class_1466a1f80 { union { struct class_1466a1f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a1f80 
#ifdef __cplusplus
struct class_1466a1f80 * deleting_dtor(uint32_t a2); void vf4(struct s_1416de220_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a1f80) == 40, "");
struct s_1416de220_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de220_1) == 36, "");
struct s_1416de220_33 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de220_33) == 15192, "");
struct s_1416de220_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de220_34) == 15160, "");
struct s_1416de220_37 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[36];
    uint64_t f0x4c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416de220_37) == 84, "");
#define s_1416de220_35 class_146696f80

struct class_1466a1f80;
struct s_14036ec40_0;
struct s_1416de220_1;

uint64_t sub_1416de3c0(uint32_t a1, struct s_1415fd070_0 *a2);
uint64_t sub_1416de3e0(uint32_t a1, struct s_1415fd070_0 *a2);

#ifdef __cplusplus
}
#endif
