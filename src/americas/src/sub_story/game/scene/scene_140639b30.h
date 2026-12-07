#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14063a110.h"
#define s_140639fa0_1 s_140639fa0_0

#define FD_SLOTS_class_146419750 FD_SLOTS_class_1464196e0
struct class_146419750_vtbl { FD_SLOTS_class_146419750 } __attribute__((packed));
_Static_assert(sizeof(struct class_146419750_vtbl) == 104, "");
#define FD_FIELDS_class_146419750 FD_FIELDS_class_1464196e0 \
    uint8_t _pad_0xe4[44]; \
    uint32_t f0x110_32; \
    uint32_t f0x114_32; \
    uint8_t _pad_0x118[5]; \
    uint8_t f0x11d_8; \
    uint8_t _pad_0x11e[1]; \
    uint8_t f0x11f_8; \
    uint8_t _pad_0x120[1]; \
    uint8_t f0x121_8;
struct class_146419750 { union { struct class_146419750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146419750 
#ifdef __cplusplus
int32_t vf12(struct class_1462ea990 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8); int32_t vf4(void *a2); int32_t vf7(struct s_140639fa0_0 *a2); struct class_146419750 * ctor(struct s_14003d350_38 *a2); struct class_146419750 * vf0(uint32_t a2); uint64_t vf5(uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146419750) == 290, "");
struct s_140639b30_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[276];
            uint32_t f0x11c_32;
            uint8_t _pad_0x120[2];
            uint8_t f0x122_8;
            uint8_t _pad_0x123[69];
            uint64_t f0x168_64;
            uint32_t f0x170_32;
            uint8_t _pad_0x174[152];
            uint8_t f0x20c_8;
            uint8_t f0x20d_8;
            uint8_t _pad_0x20e[6];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[524];
            uint32_t f0x20c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639b30_1) == 534, "");
struct s_140639b30_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[2];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639b30_2) == 4, "");
struct s_140639fa0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639fa0_0) == 77, "");
#define s_140639ea0_1 class_1462ea990
#define s_14063a080_1 class_1462ea990

struct class_1462ea920;
struct class_1462ea990;
struct class_146419750;
struct s_140639b30_1;
struct s_140639b30_2;
#define s_140639ea0_1 class_1462ea990
struct class_1462ea990;
struct s_140639fa0_0;
struct s_140639fa0_0;
#define s_14063a080_1 class_1462ea990
struct class_1462ea990;

extern uint8_t g_148766380;

int32_t sub_140639fa0(struct s_140639fa0_0 *a1, struct s_140639fa0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
