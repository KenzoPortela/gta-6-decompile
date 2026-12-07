#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_14424e620_0 s_140007f80_0
#define s_14424e620_33 s_140309be0_32
#define s_14424e850_0 s_140e075a0_0
#define s_14424e850_33 s_140e075a0_32
#define s_14424e620_32 s_1407fe150_1
#define s_14424e910_32 s_140001440_32
#define s_14424e910_33 s_1402772f0_35

#define FD_SLOTS_class_1465bedc0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bedc0_vtbl { FD_SLOTS_class_1465bedc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bedc0_vtbl) == 112, "");
#define FD_SLOTS_class_1465ba130 FD_SLOTS_class_1465bedc0
struct class_1465ba130_vtbl { FD_SLOTS_class_1465ba130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba130_vtbl) == 112, "");
#define FD_SLOTS_class_1466470c0 FD_SLOTS_class_146647b40
struct class_1466470c0_vtbl { FD_SLOTS_class_1466470c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466470c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bedc0 FD_FIELDS_class_1466c7160
struct class_1465bedc0 { union { struct class_1465bedc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bedc0 
#ifdef __cplusplus
struct class_1465bedc0 * ctor(struct class_1466470c0 *a2); struct class_1465bedc0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_14424e690(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bedc0) == 1640, "");
#define FD_FIELDS_class_1465ba130 FD_FIELDS_class_1465bedc0
struct class_1465ba130 { union { struct class_1465ba130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba130 
#ifdef __cplusplus
struct class_1465ba130 * ctor(struct class_1466470c0 *a2); struct class_1465ba130 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba130) == 1640, "");
#define FD_FIELDS_class_1466470c0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1466470c0 { union { struct class_1466470c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466470c0 
#ifdef __cplusplus
struct class_1465ba130 * vf1(); struct class_1466470c0 * ctor(); struct class_1466470c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466470c0) == 32, "");
struct s_14424e850_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[448];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14424e850_32) == 488, "");
#define s_14424e690_0 class_1465bedc0
#define s_14424e6e0_0 class_1465bedc0
#define s_14424e410_32 class_146628a10
#define s_14424eb00_32 class_146628a10

struct class_1465ba130;
struct class_1465bedc0;
struct class_1466470c0;

extern const uint8_t g_1465ba130[];
extern const uint8_t g_1465bedc0[];

void sub_14424e620(struct class_1465bedc0 *a1);
void sub_14424e6e0(struct class_1465bedc0 *a1);
void sub_14424e850(struct class_1465bedc0 *a1);
void sub_14424e910(struct class_1465bedc0 *a1);

#ifdef __cplusplus
}
#endif
