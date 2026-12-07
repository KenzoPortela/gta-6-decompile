#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_143dd92e0_32 s_141c84dc0_1
#define s_143dd9360_32 s_141c84dc0_1
#define s_143dd93e0_32 s_141c84dc0_1
#define s_143dd9470_32 s_141c84dc0_1
#define s_143dd94f0_32 s_141c84dc0_1
#define s_143dd9580_32 s_141c84dc0_1
#define s_143dd92e0_0 s_141d6d530_0
#define s_143dd9360_0 s_141d6d530_0
#define s_143dd93e0_0 s_141d6d530_0
#define s_143dd9470_0 s_141d6d530_0
#define s_143dd94f0_0 s_141d6d530_0
#define s_143dd9580_0 s_141d6d530_0
#define s_143dd8ff0_2 s_140592830_32
#define s_143dd9720_2 s_143dd8ff0_2
#define s_143dd8ff0_32 s_14029af50_34
#define s_143dd9940_32 s_14029af50_34
#define s_1404e33d0_0 s_1404e3040_0
#define s_1459682f0_0 s_141d6d530_0

#define FD_SLOTS_class_14654cd60 FD_SLOTS_class_1465b5ac0
struct class_14654cd60_vtbl { FD_SLOTS_class_14654cd60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654cd60_vtbl) == 96, "");
#define FD_FIELDS_class_14654cd60 FD_FIELDS_class_1465b5ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64; \
            uint8_t _pad_0x20[32]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[3]; \
            uint32_t f0x4c_32; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[12]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[68]; \
            uint64_t f0x4c_64; \
            uint8_t _pad1_0x54[28]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_14654cd60 { union { struct class_14654cd60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654cd60 
#ifdef __cplusplus
int32_t vf10(uint32_t a2, void *a3); int32_t vf11(struct class_14654cd60 *a2, uint32_t a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140592830_32 *a3); int32_t vf8(); int8_t vf2(); struct class_14654cd60 * ctor(void *a2, uint32_t a3, uint32_t a4, uint8_t a5); uint64_t vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654cd60) == 120, "");
struct s_143dd8ff0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd8ff0_0) == 16, "");
struct s_143dd9c70_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd9c70_0) == 100, "");
struct s_143dd9c70_32 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[7];
    uint8_t f0x33_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dd9c70_32) == 52, "");

struct class_14654cd60;
struct s_1404e3040_0;
struct s_143dd8ff0_0;
struct s_140592830_32;
struct s_141d6d530_0;
struct s_141d6d530_0;
struct s_141d6d530_0;
struct s_141d6d530_0;
struct s_141d6d530_0;
struct s_141d6d530_0;
struct s_140592830_32;
struct s_143dd9c70_0;
struct s_141d6d530_0;

extern const uint8_t g_14654cd60[];
extern uint64_t g_1498c0e90;

int32_t sub_143dd8f80(void *a1, uint32_t a2, uint32_t a3);
int32_t sub_143dd8fe0(void *a1, struct s_1404e33d0_0 *a2, struct s_143dd8ff0_2 *a3);
int32_t sub_143dd8ff0(struct s_143dd8ff0_0 *a1, struct s_1404e33d0_0 *a2, struct s_143dd8ff0_2 *a3);
int8_t sub_143dd92e0(struct s_143dd92e0_0 *a1, uint32_t a2, void *a3);
int8_t sub_143dd9360(struct s_143dd9360_0 *a1, uint32_t a2, void *a3);
int8_t sub_143dd93e0(struct s_143dd93e0_0 *a1, uint32_t a2, void *a3);
int8_t sub_143dd9470(struct s_143dd9470_0 *a1, uint32_t a2, void *a3);
int8_t sub_143dd94f0(struct s_143dd94f0_0 *a1, uint32_t a2, void *a3);
int8_t sub_143dd9570(struct s_1459682f0_0 *a1, uint32_t a2, void *a3);
int32_t sub_143dd9580(struct s_143dd9580_0 *a1, uint32_t a2, void *a3);
uint64_t sub_143dd9ac0(uint32_t a1);
void sub_143dd9c70(struct s_143dd9c70_0 *a1);

#ifdef __cplusplus
}
#endif
