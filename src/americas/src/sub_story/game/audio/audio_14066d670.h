#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ce560.h"
#define s_14066d780_2 s_1400016d0_33
#define s_14066d780_32 s_1400016d0_33
#define s_14066d9f0_33 s_1400016d0_33
#define s_14066da60_32 s_1400016d0_33
#define s_14066d780_33 s_140068c00_37
#define s_14066d9f0_34 s_140068c00_37
#define s_14066da60_1 s_14066d670_1
#define s_14066d670_32 s_140004850_16
#define s_14066d700_32 s_140001440_34
#define s_14066d9f0_1 s_14066d780_0
#define s_14066da60_0 s_14066d780_0
#define s_14066df40_0 s_14066d780_0
#define s_14066d780_34 s_140439600_32
#define s_14066d9f0_32 s_140006c10_32
#define s_14066da60_34 s_1400019e0_34
#define s_14066df40_34 s_1400019e0_34

#define FD_SLOTS_class_14659d760 FD_SLOTS_class_14655cac0
struct class_14659d760_vtbl { FD_SLOTS_class_14659d760 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659d760_vtbl) == 16, "");
#define FD_FIELDS_class_14659d760 FD_FIELDS_class_14655cac0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint64_t f0x90_64;  \
            uint16_t f0x98_16; \
            uint16_t f0x9a_16; \
            uint8_t _pad_0x9c[164]; \
            uint32_t f0x140_32; \
            uint8_t f0x144_8; \
            uint8_t f0x145_8; \
            uint8_t _pad_0x146[2]; \
            uint64_t f0x148_64; \
            uint32_t f0x150_32; \
            uint8_t _pad_0x154[4]; \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64; \
            union { uint32_t f0x168_32; float f0x168_f32; }; \
            uint8_t f0x16c_8; \
            uint8_t _pad_0x16d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[10]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[12]; \
            uint32_t f0x98_32; \
            uint8_t _pad1_0x9c[167]; \
            uint32_t f0x143_32; \
            uint8_t _pad1_0x147[37]; \
            uint16_t f0x16c_16; \
        }; \
    };
struct class_14659d760 { union { struct class_14659d760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659d760 
#ifdef __cplusplus
struct class_14659d760 * ctor(); struct class_14659d760 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659d760) == 368, "");
struct s_14066d670_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066d670_0) == 96, "");
struct s_14066d670_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066d670_1) == 12, "");
struct s_14066d780_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint16_t f0x2a_16;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[12];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066d780_0) == 64, "");
struct s_14066df40_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[52];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[16];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[82];
            uint8_t f0x52_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14066df40_32) == 108, "");
#define s_14066df40_33 class_1462e68f0
#define s_14066da60_33 class_14646f650

struct s_14066d670_0;
struct s_14066d670_1;
struct s_14066d780_0;
struct s_1400016d0_33;
struct s_14066d780_0;
struct s_14066d780_0;
struct s_14066d670_1;
struct s_14066d780_0;

extern const uint8_t g_14659d760[];
extern uint8_t g_146c72cd8;
extern uint32_t g_14999e568;
extern uint64_t g_14999e578;
extern uint8_t g_14999e580[];
extern uint32_t g_14999e584;
extern uint64_t g_14999e588;
extern uint8_t g_14999e590[];
extern uint32_t g_14999e594;
extern uint64_t g_14999e598;
extern uint64_t g_14999e5a0;
extern uint8_t g_14999e5c0[];
extern uint32_t g_14999e5c4;
extern uint64_t g_14999e5c8;
extern uint64_t g_14999e5d0;
extern uint32_t g_14ab45df0;

void sub_14066d670(struct s_14066d670_0 *a1, struct s_14066d670_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5, uint8_t a6);
void *sub_14066d700(uint32_t a1);
void sub_14066d780(struct s_14066d780_0 *a1, struct s_14066da60_1 *a2, struct s_14066d780_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint8_t a9);
void sub_14066d9f0(uint32_t a1, struct s_14066d9f0_1 *a2, uint128_t a3);
int32_t sub_14066da60(struct s_14066da60_0 *a1, struct s_14066da60_1 *a2, void *a3, float a4);
void sub_14066df40(struct s_14066df40_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
