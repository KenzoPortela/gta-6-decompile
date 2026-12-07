#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#define s_14168c1d0_0 s_14168bd30_1
#define s_14168bd30_32 s_140001550_32
#define s_14168bd30_34 s_140003a10_33
#define s_14168bd30_35 s_140032130_34
#define s_14168c2b0_1 s_14168bd30_35
#define s_14168bd30_36 s_140003a10_33
#define s_14168c2b0_0 s_14111fcd0_0
#define s_144fd9d80_16 s_1401ebae0_34

#define FD_SLOTS_class_146315c80 FD_SLOTS_class_146315c50
struct class_146315c80_vtbl { FD_SLOTS_class_146315c80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315c80_vtbl) == 48, "");
#define FD_FIELDS_class_146315c80 FD_FIELDS_class_146315c50 \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32;
struct class_146315c80 { union { struct class_146315c80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315c80 
#ifdef __cplusplus
int32_t vf2(uint8_t a2, uint32_t a3); int8_t vf1(uint64_t a2); int8_t vf5(); struct class_146315c80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315c80) == 36, "");
struct s_14168bd30_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[20];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bd30_0) == 40, "");
struct s_14168bd30_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bd30_1) == 44, "");
struct s_14168bd30_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168bd30_33) == 68, "");
struct s_14168c2b0_32 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c2b0_32) == 10, "");
struct s_14168c2b0_33 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168c2b0_33) == 28, "");

struct s_14168bd30_0;
struct s_14168bd30_1;
struct s_14168bd30_1;
struct s_14111fcd0_0;
struct s_140032130_34;
struct s_1401ebae0_34;

extern const uint8_t g_146315c20[];
extern const uint8_t g_146315c80[];
extern const uint8_t g_146315cb0[];

void sub_14168bd30(struct s_14168bd30_0 *a1, struct s_14168bd30_1 *a2);
void sub_14168c1c0(struct s_14168c1d0_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint64_t a5);
void sub_14168c1d0(struct s_14168c1d0_0 *a1, void *a2, uint64_t a3, uint16_t a4, uint16_t a5);
uint64_t sub_14168c2b0(struct s_14168c2b0_0 *a1, struct s_14168c2b0_1 *a2);
struct s_144fd9d80_16 *sub_14168c440(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
