#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1520.h"
#define s_1402c0eb0_0 s_140001440_32
#define s_1402c0eb0_32 s_140013a90_34
#define s_1402c1010_0 s_1400095e0_35
#define s_1402c10b0_1 s_1402c1040_0
#define s_1402c10b0_32 s_14011d940_37
#define s_1402c1230_0 s_1400095e0_35
#define s_1402c1340_0 s_1400778c0_32
#define s_1402c1340_33 s_14001a900_38
#define s_1402c1340_34 s_140005030_32
#define s_1402c14b0_32 s_140032130_34

#define FD_SLOTS_class_1464ed130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464ed130_vtbl { FD_SLOTS_class_1464ed130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed130_vtbl) == 88, "");
#define FD_SLOTS_class_1465fd3f0 FD_SLOTS_class_1465fd150
struct class_1465fd3f0_vtbl { FD_SLOTS_class_1465fd3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd3f0_vtbl) == 96, "");
#define FD_FIELDS_class_1464ed130 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[2]; \
            uint8_t f0xc_8; \
            uint8_t _pad_0xd[3]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
        }; \
    };
struct class_1464ed130 { union { struct class_1464ed130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ed130 
#ifdef __cplusplus
int32_t vf7(); int8_t sub_144e3f670(); struct class_1464ed130 * ctor(); uint64_t vf4(struct s_14004dc20_0 *a2); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ed130) == 40, "");
#define FD_FIELDS_class_1465fd3f0 FD_FIELDS_class_1465fd150 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x25[3]; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t _pad_0x2e[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x25[7]; \
            uint16_t f0x2c_16; \
        }; \
    };
struct class_1465fd3f0 { union { struct class_1465fd3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd3f0 
#ifdef __cplusplus
int8_t vf11(struct s_14004dc20_0 *a2, void *a3); struct class_1465fd3f0 * ctor(); uint64_t vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd3f0) == 48, "");
struct s_1402c1040_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1040_0) == 40, "");
struct s_1402c1290_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[2];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1290_1) == 44, "");
struct s_1402c1310_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1310_0) == 88, "");
struct s_1402c1340_1 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1340_1) == 24, "");
struct s_1402c1340_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402c1340_32) == 48, "");
#define s_1402c14b0_0 class_1465fd3f0

struct class_1465fd3f0;
struct s_140001440_32;
struct s_1400095e0_35;
struct s_1402c1040_0;
struct s_1402c1040_0;
struct s_1400095e0_35;
struct s_1402c1290_1;
struct s_1402c1310_0;
struct s_1400778c0_32;
struct s_1402c1340_1;
#define s_145168af0_0 class_1464ed130
struct class_1464ed130;

extern uint8_t g_14a9e88c8;

int32_t sub_1402c0eb0(struct s_1402c0eb0_0 *a1);
struct s_1402c1010_0 *sub_1402c1010(struct s_1402c1010_0 *a1);
int32_t sub_1402c1040(struct s_1402c1040_0 *a1);
uint64_t sub_1402c1080(void *a1, float a2);
int8_t sub_1402c10b0(void *a1, struct s_1402c10b0_1 *a2);
struct s_1402c1230_0 *sub_1402c1230(struct s_1402c1230_0 *a1);
int8_t sub_1402c1260(void *a1, void *a2, void *a3);
int8_t sub_1402c1290(void *a1, struct s_1402c1290_1 *a2);
struct s_1402c1310_0 *sub_1402c1310(struct s_1402c1310_0 *a1);
int8_t sub_1402c1340(struct s_1402c1340_0 *a1, struct s_1402c1340_1 *a2);
uint64_t sub_1402c1480(void *a1);
void sub_1402c1490(struct s_145168af0_0 *a1);
uint64_t sub_1402c14b0(struct class_1465fd3f0 *a1);
void *sub_1402c14e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
