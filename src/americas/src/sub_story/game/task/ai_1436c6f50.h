#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_1436c70b0_32 s_1400016d0_33
#define s_1436c70b0_33 s_1400016d0_33
#define s_1436c72c0_35 s_1400016d0_33
#define s_1436c7530_1 s_1400016d0_33
#define s_1436c72c0_32 s_1400519f0_0
#define s_1436c7810_32 s_1400b3550_32
#define s_1436c72c0_0 s_14014d5f0_0
#define s_1436c7810_1 s_14014d5f0_0
#define s_1436c75d0_1 s_1401af510_1
#define s_1436c76c0_33 s_1401afbd0_36
#define s_1436c76c0_34 s_14042d0f0_0
#define s_1436c75d0_2 s_1411d2f50_2
#define s_1436c70b0_0 s_1412f5b50_0
#define s_1436c6fb0_32 s_140001440_32
#define s_1436c7000_32 s_140001440_32
#define s_1436c70b0_35 s_1400b3140_34
#define s_1436c70b0_37 s_140ce37a0_39
#define s_1436c70b0_38 s_140068730_33
#define s_1436c70b0_39 s_140001440_32
#define s_1436c72c0_33 s_140082b10_32
#define s_1436c72c0_34 s_1401a8fa0_46
#define s_1436c74c0_32 s_140001440_32
#define s_1436c7530_33 s_1400535c0_34
#define s_1436c7530_34 s_1436c74c0_33
#define s_1436c75d0_32 s_140122ce0_0
#define s_1436c77b0_32 s_140049ac0_43
#define s_1412f5f80_1 s_1412f5b50_0
#define s_1413ead70_0 s_14014d5f0_0
#define s_1413eafb0_1 s_14014d5f0_0
#define s_141a289f0_2 s_1400beae0_2
#define s_145072400_1 s_1404e9720_34

#define FD_SLOTS_class_146498380 FD_SLOTS_class_146495c20 \
    fn_t vf180;
struct class_146498380_vtbl { FD_SLOTS_class_146498380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146498380_vtbl) == 1448, "");
#define FD_FIELDS_class_146498380 FD_FIELDS_class_146495c20
struct class_146498380 { union { struct class_146498380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146498380 
#ifdef __cplusplus
__regs_t vf63(struct s_1400016d0_33 *a2); int32_t vf50(struct s_14014d5f0_0 *a2); struct class_146498380 * ctor(uint32_t a2, struct s_1400beae0_2 *a3, struct s_1404e9720_34 *a4, uint32_t a5); uint64_t vf47(void *a2); uint64_t vf71(struct s_1401af510_1 *a2, struct s_1411d2f50_2 *a3); void vf76(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146498380) == 172232, "");
struct s_1436c70b0_34 {
    uint8_t _pad_0x0[4264];
    uint64_t f0x10a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c70b0_34) == 4272, "");
struct s_1436c70b0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c70b0_36) == 24, "");
struct s_1436c74c0_33 {
    uint8_t _pad_0x0[4328];
    uint64_t f0x10e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c74c0_33) == 4336, "");
struct s_1436c7530_32 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c7530_32) == 3144, "");
struct s_1436c7760_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436c7760_1) == 160, "");
#define s_1436c76c0_32 class_1464de9c0

struct class_1464961c0;
struct class_146498380;
struct class_146498930;
struct class_146498ee0;
struct class_146499490;
struct s_1412f5b50_0;
struct s_1412f5b50_0;
struct s_14014d5f0_0;
struct s_14014d5f0_0;
struct s_1400beae0_2;
struct s_1412f5b50_0;
struct s_14014d5f0_0;
struct s_1400016d0_33;
struct s_1401af510_1;
struct s_1411d2f50_2;
struct s_1436c7760_1;
struct s_14014d5f0_0;
struct s_1404e9720_34;

extern const uint8_t g_146498380[];
extern const uint8_t g_146498930[];
extern const uint8_t g_146498ee0[];

int8_t sub_1436c7000(void);
int32_t sub_1436c7030(uint32_t a1);
int32_t sub_1436c70b0(struct s_1436c70b0_0 *a1, uint64_t a2);
int32_t sub_1436c72c0(struct s_1436c72c0_0 *a1);
void sub_1436c76b0(struct class_146498380 *a1, void *a2);

#ifdef __cplusplus
}
#endif
