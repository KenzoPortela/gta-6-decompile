#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426f5e30.h"
#define s_145bb2250_0 s_1400016d0_33
#define s_145bb2250_2 s_140003340_34
#define s_145bb2250_32 s_140001550_32
#define s_145bb2250_33 s_141a4c6c0_34
#define s_145bb2250_34 s_140003a10_33
#define s_145bb2250_35 s_1400b3230_40
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_14620e050 FD_SLOTS_class_1466c7160 \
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
struct class_14620e050_vtbl { FD_SLOTS_class_14620e050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620e050_vtbl) == 112, "");
#define FD_SLOTS_class_146228e00 FD_SLOTS_class_1462ba3c0
struct class_146228e00_vtbl { FD_SLOTS_class_146228e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146228e00_vtbl) == 1128, "");
#define FD_FIELDS_class_14620e050 FD_FIELDS_class_1466c7160
struct class_14620e050 { union { struct class_14620e050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620e050 
#ifdef __cplusplus
struct class_14620e050 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620e050) == 1640, "");
#define FD_FIELDS_class_146228e00 FD_FIELDS_class_1462ba3c0
struct class_146228e00 { union { struct class_146228e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146228e00 
#ifdef __cplusplus
struct class_146228e00 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5); struct class_146228e00 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146228e00) == 1640, "");

struct class_14620e050;
struct class_146228e00;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140003340_34;

extern const uint8_t g_14620e050[];
extern const uint8_t g_146228e00[];

void sub_145bb2250(struct s_145bb2250_0 *a1, struct s_144ef3fe0_0 *a2, struct s_145bb2250_2 *a3, void *a4);
uint64_t sub_145bb26c0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
