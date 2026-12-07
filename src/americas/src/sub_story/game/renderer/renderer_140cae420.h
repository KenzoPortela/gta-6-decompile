#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140cae6b0_43 s_14002cd70_0
#define s_140cae6b0_32 s_14002fc40_0
#define s_140cae690_32 s_140001200_32
#define s_140cae6b0_33 s_140002b30_32
#define s_140cae6b0_34 s_140001440_32
#define s_140cae6b0_35 s_1400095a0_32
#define s_140cae6b0_38 s_140039400_35
#define s_140cae6b0_39 s_1400095a0_32
#define s_140cae6b0_40 s_140001440_32
#define s_140cae6b0_41 s_140001440_32
#define s_140caea30_32 s_140001440_32
#define s_140caea30_33 s_1400f5270_32
#define s_140caea30_35 s_1401004e0_35
#define s_140caea30_36 s_1401f7500_47
#define s_140caea30_37 s_140001440_32
#define s_140caea30_39 s_1400095a0_32
#define s_140caea30_42 s_140039400_35
#define s_140caea30_43 s_1400095a0_32
#define s_140caea30_44 s_140052c00_37
#define s_140caea30_45 s_140001440_32
#define s_140caea30_46 s_140102500_35
#define s_140caea30_47 s_1403eaf40_34
#define s_140caea30_48 s_140001440_32
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_1464ca9d0 FD_SLOTS_class_146488ca0
struct class_1464ca9d0_vtbl { FD_SLOTS_class_1464ca9d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464ca9d0_vtbl) == 1304, "");
#define FD_FIELDS_class_1464ca9d0 FD_FIELDS_class_146488ca0
struct class_1464ca9d0 { union { struct class_1464ca9d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464ca9d0 
#ifdef __cplusplus
int32_t vf50(void *a2); struct class_1464ca9d0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); uint64_t vf60(); uint64_t vf71(struct s_1401af510_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464ca9d0) == 172232, "");
struct s_140cae6b0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cae6b0_36) == 341, "");
struct s_140cae6b0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cae6b0_37) == 40, "");
struct s_140caea30_34 {
    uint8_t _pad_0x0[5696];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caea30_34) == 5704, "");
struct s_140caea30_38 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[1059];
    union { uint32_t f0x648_32; float f0x648_f32; };
    uint8_t _pad_0x64c[60];
    uint64_t f0x688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caea30_38) == 1680, "");
struct s_140caea30_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caea30_40) == 341, "");
struct s_140caea30_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caea30_41) == 40, "");
#define s_140cae6b0_42 class_14653e240
#define s_140cae4e0_32 class_146628a10

struct class_1464ca9d0;
struct s_1400beae0_2;
struct s_1404e9720_34;

extern const uint8_t g_1464ca9d0[];
extern uint8_t g_14a9454c4[];
extern uint32_t g_14a94adc8;

int8_t sub_140cae420(void);
__regs_t sub_140cae430(void);
void sub_140cae4c0(void);
int32_t sub_140cae4e0(void);
int32_t sub_140cae690(void);
int32_t sub_140cae6b0(uint32_t a1, uint32_t a2);
int8_t sub_140caea30(void);

#ifdef __cplusplus
}
#endif
