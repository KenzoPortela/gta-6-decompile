#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_144266bd0_0 s_140007f80_0
#define s_144266bd0_33 s_140309be0_32
#define s_144266cd0_0 s_140e075a0_0
#define s_144266cd0_33 s_140e075a0_32
#define s_144266bd0_32 s_1407fe150_1
#define s_144266c40_32 s_140001440_32
#define s_144266c40_33 s_14012c540_34
#define s_144266cd0_32 s_14424e850_32

#define FD_SLOTS_class_1465bf6f0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf6f0_vtbl { FD_SLOTS_class_1465bf6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf6f0_vtbl) == 112, "");
#define FD_SLOTS_class_1465bacd0 FD_SLOTS_class_1465bf6f0
struct class_1465bacd0_vtbl { FD_SLOTS_class_1465bacd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bacd0_vtbl) == 112, "");
#define FD_SLOTS_class_146647bc0 FD_SLOTS_class_146647b40
struct class_146647bc0_vtbl { FD_SLOTS_class_146647bc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647bc0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf6f0 FD_FIELDS_class_1466c7160
struct class_1465bf6f0 { union { struct class_1465bf6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf6f0 
#ifdef __cplusplus
struct class_1465bf6f0 * ctor(struct class_146647bc0 *a2); struct class_1465bf6f0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf6f0) == 1640, "");
#define FD_FIELDS_class_1465bacd0 FD_FIELDS_class_1465bf6f0
struct class_1465bacd0 { union { struct class_1465bacd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bacd0 
#ifdef __cplusplus
struct class_1465bacd0 * ctor(struct class_146647bc0 *a2); struct class_1465bacd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bacd0) == 1640, "");
#define FD_FIELDS_class_146647bc0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146647bc0 { union { struct class_146647bc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647bc0 
#ifdef __cplusplus
struct class_1465bacd0 * vf1(); struct class_146647bc0 * ctor(); struct class_146647bc0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647bc0) == 32, "");
#define s_144266c40_0 class_1465bf6f0
#define s_1442669c0_32 class_146628a10
#define s_144266ec0_32 class_146628a10

struct class_1465bacd0;
struct class_1465bf6f0;
struct class_146647bc0;

extern const uint8_t g_1465bacd0[];
extern const uint8_t g_1465bf6f0[];

void sub_144266bd0(struct class_1465bf6f0 *a1);
void sub_144266c40(struct class_1465bf6f0 *a1);
void sub_144266cd0(struct class_1465bf6f0 *a1);

#ifdef __cplusplus
}
#endif
