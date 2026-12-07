#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140677700.h"
#define s_140c340f0_0 s_14033a450_0
#define s_140c34600_0 s_1407e9e30_0
#define s_140c33a60_32 s_140001550_32
#define s_140c33a60_33 s_140001550_33
#define s_140c33a60_34 s_140001550_33
#define s_140c33a60_35 s_140001550_33
#define s_140c33a60_36 s_140001550_33
#define s_140c33a60_37 s_140001550_33
#define s_140c33a60_39 s_14000e2a0_37
#define s_140c34390_2 s_140c341f0_1
#define s_140c34390_32 s_14005d3e0_0
#define s_140c34570_2 s_1400044d0_16
#define s_140c34600_33 s_140003c30_33

#define FD_SLOTS_class_1465261c0 FD_SLOTS_class_146188928
struct class_1465261c0_vtbl { FD_SLOTS_class_1465261c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465261c0_vtbl) == 8, "");
#define FD_FIELDS_class_1465261c0 FD_FIELDS_class_146188928 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[8]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[24588]; \
            uint64_t f0x6040_64; \
            uint8_t _pad_0x6048[8192]; \
            uint32_t f0x8048_32; \
            uint8_t _pad_0x804c[1284]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint64_t f0x20_64;  \
            uint8_t _pad1_0x28[24604]; \
            uint32_t f0x6044_32; \
        }; \
    };
struct class_1465261c0 { union { struct class_1465261c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465261c0 
#ifdef __cplusplus
struct class_1465261c0 * ctor(); struct class_1465261c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465261c0) == 34128, "");
struct s_140c33a60_0 {
    uint8_t _pad_0x0[24644];
    uint32_t f0x6044_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33a60_0) == 24648, "");
struct s_140c33a60_38 {
    uint8_t _pad_0x0[184];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[28];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c33a60_38) == 224, "");
struct s_140c340f0_1 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[1];
    uint8_t f0x15_8;
    uint8_t _pad_0x16[64];
    uint16_t f0x56_16;
    uint16_t f0x58_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c340f0_1) == 90, "");
struct s_140c341f0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c341f0_0) == 168, "");
struct s_140c341f0_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[12];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[592];
    uint8_t f0x270_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c341f0_1) == 625, "");
struct s_140c34390_0 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[16];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34390_0) == 204, "");
struct s_140c34600_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c34600_32) == 24, "");

struct class_1465261c0;
struct s_14033a450_0;
struct s_140c340f0_1;
struct s_140c341f0_0;
struct s_140c341f0_1;
struct s_140c34390_0;
struct s_140c341f0_1;
struct s_1400044d0_16;
struct s_1407e9e30_0;

extern uint64_t g_149249630;
extern uint16_t g_149249638;
extern uint8_t g_149249640;
extern uint32_t g_149249644;
extern uint64_t g_149249648;
extern uint8_t g_149249650[];
extern uint16_t g_149249652;
extern uint32_t g_149249658;
extern uint64_t g_149249660;
extern uint16_t g_149249668;
extern uint8_t g_149249670;
extern uint32_t g_149249674;
extern uint64_t g_149249678;
extern uint8_t g_149249680[];
extern uint16_t g_149249682;
extern uint32_t g_149249688;
extern uint8_t g_149249690[];
extern uint32_t g_149249694;
extern uint64_t g_149249698;
extern uint32_t g_1492496a0;

void sub_140c33a60(struct class_1465261c0 *a1, void *a2);
void *sub_140c34090(void *a1, uint32_t a2, uint64_t a3);
void sub_140c340f0(struct s_140c340f0_0 *a1, struct s_140c340f0_1 *a2);
float sub_140c341e0(int16_t a1);
void sub_140c341f0(struct s_140c341f0_0 *a1, struct s_140c341f0_1 *a2, uint64_t a3, uint8_t a4, uint64_t a5, uint32_t a6);
void sub_140c34390(struct s_140c34390_0 *a1, uint32_t a2, struct s_140c34390_2 *a3, uint8_t a4);
int8_t sub_140c34570(void *a1, int32_t a2, struct s_140c34570_2 *a3, float a4, uint32_t a5);
void sub_140c34600(struct s_140c34600_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
