#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_140bbc580_32 s_1400016d0_33
#define s_140bbc6b0_0 s_1400016d0_33
#define s_140bbc730_0 s_1400016d0_33
#define s_140bbc580_34 s_140051d40_34
#define s_140bbc6b0_32 s_14000a5e0_32
#define s_140bbc730_32 s_14000a5e0_32

#define FD_SLOTS_class_1465bf450 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf450_vtbl { FD_SLOTS_class_1465bf450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf450_vtbl) == 112, "");
#define FD_FIELDS_class_1465bf450 FD_FIELDS_class_1466c7160
struct class_1465bf450 { union { struct class_1465bf450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf450 
#ifdef __cplusplus
struct class_1465bf450 * ctor(struct class_146647800 *a2); struct class_1465bf450 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_140bbc580(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf450) == 1640, "");
struct s_140bbc580_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[55];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[48];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bbc580_33) == 160, "");
#define s_140bbc580_0 class_1465bf450

struct class_1465bf450;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1466c85e0[];
extern const uint8_t g_1466c8610[];
extern uint32_t g_14a9450bc;
extern uint8_t g_14a9450f0[];
extern uint32_t g_14a9450f4;
extern uint32_t g_14a9450f8;
extern uint32_t g_14a9450fc;
extern uint8_t g_14a94511c[];
extern uint8_t g_14a945174[];
extern uint32_t g_14a945178;
extern uint8_t g_14a94517c[];
extern uint8_t g_14a945180[];
extern uint32_t g_14a945184;
extern uint32_t g_14a945188;

float sub_140bbc6b0(struct s_140bbc6b0_0 *a1);
float sub_140bbc730(struct s_140bbc730_0 *a1);
float sub_140bbc7c0(uint8_t a1, uint32_t a2);
float sub_140bbc810(uint32_t a1, uint8_t a2);
float sub_140bbc870(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
