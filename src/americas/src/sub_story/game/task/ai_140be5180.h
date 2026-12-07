#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_140be5180_36 s_14002cd70_0
#define s_140be5180_38 s_14002cd70_0
#define s_140be5d20_1 s_140302130_0
#define s_140be5d20_32 s_140302130_0
#define s_140be5d20_33 s_140302130_0
#define s_140be6310_1 s_140302130_0
#define s_140be6310_37 s_140302130_0
#define s_140be56d0_0 s_140b87830_0
#define s_140be5730_0 s_140b87830_0
#define s_140be5730_32 s_140b87830_32
#define s_140be5180_32 s_140001440_32
#define s_140be5180_33 s_140050480_35
#define s_140be55d0_0 s_14000b5b0_32
#define s_140be57e0_32 s_140001440_32
#define s_140be57e0_33 s_140aacaf0_33
#define s_140be57e0_34 s_1400efa40_32
#define s_140be5a70_32 s_140001440_34
#define s_140be6310_32 s_140b8b010_33
#define s_140be6310_33 s_140001440_34
#define s_140be6310_34 s_140001440_32
#define s_140be6310_36 s_1408b3b60_34
#define s_142571130_0 s_140005a50_0
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_146476890 FD_SLOTS_class_14647ba30
struct class_146476890_vtbl { FD_SLOTS_class_146476890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146476890_vtbl) == 88, "");
#define FD_SLOTS_class_1465631b0 \
    fn_t vf0_deleting_dtor;
struct class_1465631b0_vtbl { FD_SLOTS_class_1465631b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465631b0_vtbl) == 8, "");
#define FD_FIELDS_class_146476890 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32;
struct class_146476890 { union { struct class_146476890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146476890 
#ifdef __cplusplus
int8_t vf5(); struct class_146476890 * ctor(void *a2, struct class_146476220 *a3); struct class_146476890 * vf3(uint32_t a2); struct s_1400016d0_33 * vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146476890) == 44, "");
#define FD_FIELDS_class_1465631b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint32_t f0x30_32; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64;  \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[24]; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[48]; \
            uint8_t f0x90_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[40]; \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1465631b0 { union { struct class_1465631b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465631b0 
#ifdef __cplusplus
struct class_1465631b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465631b0) == 145, "");
struct s_140be5180_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be5180_34) == 52, "");
struct s_140be5a70_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[3];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be5a70_0) == 64, "");
struct s_140be6310_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be6310_35) == 2352, "");
#define s_140be5180_35 class_14653e240
#define s_140be5180_37 class_14653e240
#define s_140be57d0_0 class_1465631b0
#define s_140be5bc0_0 class_1465631b0
#define s_140be55e0_0 class_1465ea210

struct class_146476890;
struct s_14000b5b0_32;
#define s_140be55e0_0 class_1465ea210
struct class_1465ea210;
struct s_140b87830_0;
struct s_140b87830_0;
#define s_140be57d0_0 class_1465631b0
struct class_1465631b0;
struct s_140be5a70_0;
#define s_140be5bc0_0 class_1465631b0
struct class_1465631b0;
struct s_140302130_0;
struct s_140302130_0;
struct s_140005a50_0;
struct s_140214df0_32;

extern const uint8_t g_146334488[];
extern const uint8_t g_14633448c[];
extern const uint8_t g_146334490[];
extern uint32_t g_14a954c14;

void sub_140be55d0(struct s_140be55d0_0 *a1, uint32_t a2);
void sub_140be55e0(struct s_140be55e0_0 *a1, uint32_t a2);
int32_t sub_140be55f0(float a1, void *a2, void *a3);
uint64_t sub_140be5660(float a1, uint8_t a2, float a3, float a4, uint32_t a5, uint32_t a6);
void sub_140be56d0(struct s_140be56d0_0 *a1, uint32_t a2);
void sub_140be5730(struct s_140be5730_0 *a1, uint32_t a2);
void sub_140be57d0(struct s_140be57d0_0 *a1);
void sub_140be57e0(struct s_144db7a60_0 *a1, void *a2);
void sub_140be59a0(void *a1, void *a2);
void sub_140be5a10(void *a1, void *a2);
void sub_140be5a70(struct s_140be5a70_0 *a1, void *a2);
void *sub_140be5ba0(void *a1);
void sub_140be5bc0(struct s_140be5bc0_0 *a1);
void sub_140be5cc0(void *a1, uint64_t a2);
void sub_140be5d20(void *a1, struct s_140be5d20_1 *a2, float a3);
void sub_140be6310(struct s_142571130_0 *a1, struct s_140be6310_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
