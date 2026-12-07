#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14049bb10.h"
#define s_1403537e0_1 s_140196350_32
#define s_140353920_33 s_1401decb0_36
#define s_140353610_32 s_140283d30_16
#define s_1403537e0_32 s_140283d30_16
#define s_140353920_32 s_14025b9a0_34
#define s_140353920_34 s_1402af490_58
#define s_140353920_35 s_1402af490_58
#define s_140353e10_0 s_14015e250_0
#define s_1403543d0_0 s_140303700_1

#define FD_SLOTS_class_146681bb0 FD_SLOTS_class_1466818f0
struct class_146681bb0_vtbl { FD_SLOTS_class_146681bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681bb0_vtbl) == 120, "");
#define FD_SLOTS_class_146681d20 FD_SLOTS_class_1466818f0
struct class_146681d20_vtbl { FD_SLOTS_class_146681d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681d20_vtbl) == 120, "");
#define FD_FIELDS_class_146681bb0 FD_FIELDS_class_1466818f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[20]; \
            uint32_t f0x54_32; \
        }; \
    };
struct class_146681bb0 { union { struct class_146681bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681bb0 
#ifdef __cplusplus
int8_t vf11(uint8_t a2, uint32_t a3, struct s_140f6a430_0 *a4); int8_t vf9(struct s_1400262f0_0 *a2); struct class_146681bb0 * deleting_dtor(uint32_t a2); struct s_140003fc0_0 * vf1(); void dtor(); void vf10(struct s_1408d8fa0_1 *a2, struct s_140003fc0_0 *a3); void vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681bb0) == 88, "");
#define FD_FIELDS_class_146681d20 FD_FIELDS_class_1466818f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x40_32; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint16_t f0x5a_16; \
            uint8_t _pad_0x5c[4]; \
            uint32_t f0x60_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x40[24]; \
            uint32_t f0x58_32; \
        }; \
    };
struct class_146681d20 { union { struct class_146681d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681d20 
#ifdef __cplusplus
int32_t vf1(); int32_t vf10(struct s_1408d8fa0_1 *a2, void *a3); int8_t vf11(uint8_t a2, uint32_t a3, struct s_140f6a430_0 *a4); int8_t vf9(struct s_1413e26d0_1 *a2); struct class_146681d20 * deleting_dtor(uint32_t a2); void dtor(); void vf2(); void vf3(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681d20) == 100, "");
struct s_140353630_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353630_1) == 28, "");
struct s_140353630_32 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[80];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[20];
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140353630_32) == 276, "");
struct s_140354050_0 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[28];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[28];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[28];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint8_t _pad_0xc4[28];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    uint8_t _pad_0xe4[28];
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[28];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint8_t _pad_0x124[28];
    union { uint32_t f0x140_32; float f0x140_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354050_0) == 324, "");
struct s_1403544a0_0 {
    uint8_t _pad_0x0[624];
    uint32_t f0x270_32;
    uint32_t f0x274_32;
    uint32_t f0x278_32;
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403544a0_0) == 640, "");
struct s_140354ac0_32 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354ac0_32) == 272, "");
struct s_140354ac0_33 {
    uint8_t _pad_0x0[37];
    uint32_t f0x25_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140354ac0_33) == 41, "");
#define s_140353630_0 class_146681c30

struct class_146681970;
struct class_146681da0;
#define s_140353630_0 class_146681c30
struct class_146681c30;
struct s_140353630_1;
struct s_140196350_32;
struct s_14015e250_0;
struct s_140354050_0;
struct s_140303700_1;
struct s_1403544a0_0;

extern uint8_t g_149e50c98[];
extern uint8_t g_149e50cd0[];
extern uint64_t g_149e50dc0;
extern uint64_t g_149e51618;
extern uint8_t g_149e51f38[];
extern uint32_t g_149e51f3c;
extern uint64_t g_149e51f40;
extern uint32_t g_149e51f4c;
extern uint64_t g_149e51f50;
extern uint8_t g_149e51f80[];
extern uint8_t g_149e51f8c;
extern uint8_t g_149e51f8e;
extern uint8_t g_149e51f90[];
extern uint8_t g_149e51f9c;
extern uint8_t g_149e51f9e;
extern uint32_t g_149e52024;
extern uint8_t g_149e56670[];
extern uint8_t g_149e58388[];
extern uint32_t g_149e70d90;
extern uint32_t g_149ed7bc0;
extern uint8_t g_14aa31c57;
extern uint8_t g_14aa3fcb4[];
extern uint8_t g_14aa494a0[];
extern uint8_t g_14aa49c98[];
extern uint8_t g_14ab75da8[];

int8_t sub_1403534f0(void);
void sub_140353500(void);
void sub_140353550(void);
void sub_140353560(void);
int8_t class_146681da0__vf26(struct class_146681da0 *self);
int8_t sub_140353630(struct s_140353630_0 *a1, struct s_140353630_1 *a2);
void sub_140353910(int32_t a1);
void sub_140353920(void);
void sub_140353e10(struct s_140353e10_0 *a1);
int32_t sub_140354050(struct s_140354050_0 *a1, void *a2);
int8_t sub_1403543b0(uint32_t a1);
int8_t sub_1403543c0(uint32_t a1);
uint64_t sub_1403543d0(struct s_1403543d0_0 *a1, uint128_t a2);
void sub_1403544a0(struct s_1403544a0_0 *a1, float a2, void *a3);
int8_t sub_140354580(void *a1, void *a2);
void sub_1403545b0(void *a1, void *a2, uint128_t a3, uint32_t a4, uint64_t a5);
void sub_1403549b0(void *a1, void *a2);
void sub_140354a80(uint64_t a1);
uint64_t sub_140354ac0(void *a1);

#ifdef __cplusplus
}
#endif
