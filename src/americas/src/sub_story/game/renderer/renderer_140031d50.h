#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#define s_140031d50_0 s_1400016d0_33
#define s_140031d50_33 s_140007c20_0

#define FD_SLOTS_class_1463e5de0 FD_SLOTS_class_146501de0
struct class_1463e5de0_vtbl { FD_SLOTS_class_1463e5de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5de0_vtbl) == 240, "");
#define FD_FIELDS_class_1463e5de0 FD_FIELDS_class_146501de0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x404_8; \
            uint8_t f0x405_8; \
            uint8_t f0x406_8; \
            uint8_t f0x407_8; \
            uint8_t f0x408_8; \
            uint8_t f0x409_8; \
            uint8_t f0x40a_8; \
            uint8_t f0x40b_8; \
            uint8_t f0x40c_8; \
            uint8_t f0x40d_8; \
            uint8_t f0x40e_8; \
            uint8_t _pad_0x40f[1]; \
            uint8_t f0x410_8; \
            uint8_t f0x411_8; \
            uint8_t f0x412_8; \
            uint8_t f0x413_8; \
            uint8_t f0x414_8; \
            uint8_t f0x415_8; \
            uint8_t f0x416_8; \
            uint8_t f0x417_8; \
            uint8_t f0x418_8; \
            uint8_t f0x419_8; \
            uint8_t f0x41a_8; \
            uint8_t f0x41b_8; \
            uint8_t f0x41c_8; \
            uint8_t f0x41d_8; \
            uint8_t _pad_0x41e[2]; \
            uint64_t f0x420_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x404_32; \
            uint32_t f0x408_32; \
            uint32_t f0x40c_32; \
            uint32_t f0x410_32; \
            uint32_t f0x414_32; \
            uint32_t f0x418_32; \
            uint32_t f0x41c_32; \
        }; \
    };
struct class_1463e5de0 { union { struct class_1463e5de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e5de0 
#ifdef __cplusplus
struct class_1463e5de0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf27(); void vf11(); void vf18(struct class_146622850 *a2); void vf26(); void vf28();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e5de0) == 1064, "");
struct s_140031d50_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
            uint8_t _pad_0x26[2010];
            uint32_t f0x800_32;
            uint8_t f0x804_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad1_0x20[4];
            uint16_t f0x24_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140031d50_1) == 2053, "");
struct s_140031d50_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140031d50_32) == 376, "");
#define s_140031d50_34 class_1463e5de0

struct s_1400016d0_33;
struct s_140031d50_1;

void sub_140031d50(struct s_140031d50_0 *a1, struct s_140031d50_1 *a2);

#ifdef __cplusplus
}
#endif
