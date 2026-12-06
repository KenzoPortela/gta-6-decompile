#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a0ba10_35 s_14015b470_32
#define s_140a0b770_33 s_14001b020_1
#define s_140a0b8e0_0 s_14004cb50_0
#define s_140a0b930_33 s_14004cba0_33
#define s_140a0b930_34 s_14001b020_1
#define s_140a0b970_32 s_140001440_32
#define s_140a0b9c0_32 s_140001440_32
#define s_140a0ba10_32 s_140001440_32
#define s_140a0ba10_33 s_14079f860_32
#define s_140a0ba10_34 s_1400548c0_40
#define s_140a0be80_32 s_140001550_32
#define s_140a0be80_33 s_140003a10_33
#define s_140a0be80_34 s_140003fc0_33
#define s_140a0be80_35 s_140003a10_33
#define s_140a0be80_36 s_140003a10_33
#define s_140a0be80_37 s_140003a10_33
#define s_140a0c070_0 s_140219d90_1

#define FD_SLOTS_class_1463948f0 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15;
struct class_1463948f0_vtbl { FD_SLOTS_class_1463948f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463948f0_vtbl) == 128, "");
#define FD_FIELDS_class_1463948f0
struct class_1463948f0 { union { struct class_1463948f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463948f0 
#ifdef __cplusplus
struct class_1463948f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463948f0) == 8, "");
struct s_140a0b930_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0b930_0) == 16, "");
struct s_140a0b930_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0b930_32) == 88, "");
struct s_140a0ba10_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[108];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ba10_36) == 120, "");
struct s_140a0ba10_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[3];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0ba10_37) == 120, "");
struct s_140a0bca0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0bca0_0) == 16, "");
struct s_140a0bca0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0bca0_32) == 24, "");
#define s_140a0b8e0_2 class_14650f3a0
#define s_140a0b9c0_0 class_14650f3a0
#define s_140a0ba10_0 class_14650f3a0
#define s_140a0b770_32 class_146628a10

struct class_1463948f0;
struct class_14650f3a0;
struct s_14004cb50_0;
#define s_140a0b8e0_2 class_14650f3a0
struct class_14650f3a0;
struct s_140a0b930_0;
#define s_140a0b9c0_0 class_14650f3a0
struct class_14650f3a0;
#define s_140a0ba10_0 class_14650f3a0
struct class_14650f3a0;
struct s_140a0bca0_0;
struct s_140219d90_1;

extern const uint8_t g_1463948f0[];
extern const uint8_t g_14650f3a0[];
extern const uint8_t g_14650f3c0[];
extern const uint8_t g_1465291a0[];
extern const uint8_t g_14671a150[];

uint64_t sub_140a0b770(void *a1, uint64_t a2, uint32_t a3, struct class_14650f3a0 *a4);
uint64_t sub_140a0b8e0(struct s_140a0b8e0_0 *a1, uint64_t a2, struct s_140a0b8e0_2 *a3);
void sub_140a0b930(struct s_140a0b930_0 *a1, uint64_t a2);
void sub_140a0b9c0(struct s_140a0b9c0_0 *a1);
void sub_140a0ba10(struct s_140a0ba10_0 *a1);
void *sub_140a0bc90(void *a1, void *a2);
void sub_140a0bca0(struct s_140a0bca0_0 *a1, uint32_t a2);
struct s_140a0c070_0 *sub_140a0c070(struct s_140a0c070_0 *a1);

#ifdef __cplusplus
}
#endif
