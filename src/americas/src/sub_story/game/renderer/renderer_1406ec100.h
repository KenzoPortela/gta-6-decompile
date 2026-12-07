#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_1465be180 FD_SLOTS_class_1466c7160 \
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
struct class_1465be180_vtbl { FD_SLOTS_class_1465be180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be180_vtbl) == 112, "");
#define FD_FIELDS_class_1465be180 FD_FIELDS_class_1466c7160
struct class_1465be180 { union { struct class_1465be180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be180 
#ifdef __cplusplus
struct class_1465be180 * ctor(struct class_1466469a0 *a2); struct class_1465be180 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be180) == 1640, "");
struct s_1406ec580_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[400];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[32];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec580_32) == 536, "");
#define s_1406ec1b0_0 class_1465be180
#define s_1406ec230_0 class_1465be180
#define s_1406ec330_0 class_1465be180
#define s_1406ec4b0_0 class_1465be180
#define s_1406ec4f0_0 class_1465be180
#define s_1406ec580_0 class_1465bfbc0
#define s_1406ec1b0_32 class_1466469a0
#define s_1406ec330_32 class_1466469a0
#define s_1406ec4f0_32 class_1466469a0
#define s_1406ec580_33 class_146650170

struct class_1465be180;
struct class_146641800;

void sub_1406ec1b0(struct class_1465be180 *a1);
void sub_1406ec230(struct class_1465be180 *a1);
void sub_1406ec2a0(struct class_1465be180 *a1, uint128_t a2, uint128_t a3);
void sub_1406ec2f0(void *a1, void *a2, uint128_t a3);
void sub_1406ec330(struct class_1465be180 *a1);
void sub_1406ec390(struct class_1465be180 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);
uint128_t sub_1406ec450(float a1, uint128_t a2);
void sub_1406ec4b0(struct class_1465be180 *a1, void *a2, void *a3);
float sub_1406ec4f0(struct class_1465be180 *a1);
void sub_1406ec580(struct class_1465be180 *a1);

#ifdef __cplusplus
}
#endif
