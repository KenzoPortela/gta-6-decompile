#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#define s_14161b270_32 s_1400016d0_33
#define s_14161b360_32 s_1400016d0_33
#define s_14161b360_36 s_14002cd70_0
#define s_14161b270_1 s_140067360_1
#define s_14161b360_34 s_1400b2080_32

#define FD_SLOTS_class_1463c6360 FD_SLOTS_class_1463c2af0
struct class_1463c6360_vtbl { FD_SLOTS_class_1463c6360 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c6360_vtbl) == 1440, "");
#define FD_FIELDS_class_1463c6360 FD_FIELDS_class_1463c2af0
struct class_1463c6360 { union { struct class_1463c6360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c6360 
#ifdef __cplusplus
int32_t vf166(struct s_140679050_1 *a2); int32_t vf20(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf168(); int8_t vf19(uint128_t a2); int8_t vf21(); struct class_1463c6360 * ctor(uint64_t a2, uint64_t a3, uint8_t a4); struct class_1463c6360 * deleting_dtor(uint32_t a2); struct class_1463c6360 * vf4(); uint64_t vf178(struct s_140001550_33 *a2, struct s_140001550_33 *a3); uint64_t vf30(); void vf12(struct s_140067360_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c6360) == 2974, "");
struct s_14161b270_33 {
    uint8_t _pad_0x0[2120];
    union { uint32_t f0x848_32; float f0x848_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b270_33) == 2124, "");
struct s_14161b360_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[5672];
    uint64_t f0x1640_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161b360_33) == 5704, "");
#define s_14161b360_0 class_1463c6360
#define s_14161b360_35 class_14653e240

struct class_1463c6360;
struct s_140067360_1;

void sub_14161b360(struct class_1463c6360 *a1);

#ifdef __cplusplus
}
#endif
