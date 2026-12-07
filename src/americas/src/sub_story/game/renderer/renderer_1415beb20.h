#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1415bed40_32 s_1411c5460_32
#define s_1415bf780_32 s_1411c5460_32
#define s_1415bf7e0_32 s_1411c5460_32
#define s_1415bed40_34 s_1407fcfe0_32
#define s_1415bf990_0 s_1415bed40_34
#define s_1415bed40_35 s_140b009e0_33

#define FD_SLOTS_class_1465be260 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13;
struct class_1465be260_vtbl { FD_SLOTS_class_1465be260 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be260_vtbl) == 112, "");
#define FD_FIELDS_class_1465be260 FD_FIELDS_class_1466c7160
struct class_1465be260 { union { struct class_1465be260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be260 
#ifdef __cplusplus
struct class_1465be260 * ctor(struct class_1466469e0 *a2); struct class_1465be260 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); uint64_t vf9(); void deleting_dtor(); void sub_1415bebd0(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be260) == 1640, "");
struct s_1415bed40_33 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bed40_33) == 92, "");
struct s_1415bfab0_32 {
    uint8_t _pad_0x0[7328];
    union { uint32_t f0x1ca0_32; float f0x1ca0_f32; };
    union { uint32_t f0x1ca4_32; float f0x1ca4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415bfab0_32) == 7336, "");
#define s_1415bebd0_0 class_1465be260
#define s_1415bec90_0 class_1465be260
#define s_1415bed40_0 class_1465be260
#define s_1415bf1b0_0 class_1465be260
#define s_1415bf530_0 class_1465be260
#define s_1415bf5d0_0 class_1465be260
#define s_1415bf780_0 class_1465be260
#define s_1415bf7e0_0 class_1465be260
#define s_1415bfab0_0 class_1465be260

struct class_1465bc000;
struct class_1465be260;
struct class_1466c7160;
struct s_1407fcfe0_32;

extern uint64_t g_149a627e8;
extern uint8_t g_149a627f1;
extern uint8_t g_149a627f2;
extern uint64_t g_149a627fc;
extern uint8_t g_149a62805;
extern uint8_t g_149a62806;

uint64_t sub_1415bec90(struct class_1465be260 *a1);
void sub_1415bed40(struct class_1465be260 *a1);
int32_t sub_1415bf100(void);
int32_t sub_1415bf120(void);
void sub_1415bf1b0(struct class_1465be260 *a1);
void sub_1415bf3e0(void);
void sub_1415bf400(void);
void sub_1415bf420(void);
void sub_1415bf470(void);
void sub_1415bf4c0(void);
int32_t sub_1415bf530(struct class_1465be260 *a1);
void sub_1415bf650(struct class_1465be260 *a1, uint8_t a2, uint8_t a3, uint8_t a4);
void sub_1415bf780(struct class_1465be260 *a1, uint32_t a2, void *a3);
float sub_1415bf990(struct s_1415bf990_0 *a1);
void sub_1415bfab0(struct class_1465be260 *a1, uint128_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
