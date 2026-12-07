#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_144230d70_0 s_140007f80_0
#define s_144230da0_32 s_14014c3a0_33
#define s_144230d70_32 s_140309be0_32
#define s_144230c50_0 s_140450720_0
#define s_144230da0_0 s_140e075a0_0
#define s_144230da0_33 s_140e075a0_32
#define s_144230e70_0 s_1401af390_1
#define s_144230e70_34 s_141ffa1f0_16

#define FD_SLOTS_class_1465bdd90 FD_SLOTS_class_1466c7160 \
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
struct class_1465bdd90_vtbl { FD_SLOTS_class_1465bdd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdd90_vtbl) == 112, "");
#define FD_SLOTS_class_1465b8f90 FD_SLOTS_class_1465bdd90
struct class_1465b8f90_vtbl { FD_SLOTS_class_1465b8f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8f90_vtbl) == 112, "");
#define FD_SLOTS_class_1466466e0 FD_SLOTS_class_146647b40
struct class_1466466e0_vtbl { FD_SLOTS_class_1466466e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466466e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bdd90 FD_FIELDS_class_1466c7160
struct class_1465bdd90 { union { struct class_1465bdd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bdd90 
#ifdef __cplusplus
struct class_1465bdd90 * ctor(struct class_1466466e0 *a2); struct class_1465bdd90 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144230da0(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdd90) == 1640, "");
#define FD_FIELDS_class_1465b8f90 FD_FIELDS_class_1465bdd90
struct class_1465b8f90 { union { struct class_1465b8f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8f90 
#ifdef __cplusplus
struct class_1465b8f90 * ctor(struct class_1466466e0 *a2); struct class_1465b8f90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8f90) == 1640, "");
#define FD_FIELDS_class_1466466e0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;
struct class_1466466e0 { union { struct class_1466466e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466466e0 
#ifdef __cplusplus
struct class_1465b8f90 * vf1(); struct class_1466466e0 * ctor(); struct class_1466466e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466466e0) == 24, "");
struct s_144230e70_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144230e70_32) == 48, "");
struct s_144230e70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144230e70_33) == 24, "");
#define s_144230b60_32 class_146628a10
#define s_1442310a0_32 class_146628a10

struct class_1465b8f90;
struct class_1465bdd90;
struct class_1466466e0;
struct s_140450720_0;
struct s_1401af390_1;

extern const uint8_t g_1465b8f90[];
extern const uint8_t g_1465bdd90[];

uint64_t sub_144230c50(struct s_144230c50_0 *a1);
void sub_144230d70(struct class_1465bdd90 *a1);
uint128_t sub_144230e70(struct s_144230e70_0 *a1);

#ifdef __cplusplus
}
#endif
