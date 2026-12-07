#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140c9ffe0_32 s_1407fe150_1

#define FD_SLOTS_class_1465be500 FD_SLOTS_class_1466c7160 \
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
struct class_1465be500_vtbl { FD_SLOTS_class_1465be500 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be500_vtbl) == 112, "");
#define FD_SLOTS_class_146646d70 FD_SLOTS_class_146647b40
struct class_146646d70_vtbl { FD_SLOTS_class_146646d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646d70_vtbl) == 32, "");
#define FD_FIELDS_class_1465be500 FD_FIELDS_class_1466c7160
struct class_1465be500 { union { struct class_1465be500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be500 
#ifdef __cplusplus
struct class_1465be500 * ctor(struct class_146646d70 *a2); struct class_1465be500 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be500) == 1640, "");
#define FD_FIELDS_class_146646d70 FD_FIELDS_class_146647b40 \
    uint8_t _pad_0x10[32]; \
    uint8_t f0x30_8; \
    uint8_t _pad_0x31[7];
struct class_146646d70 { union { struct class_146646d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646d70 
#ifdef __cplusplus
struct class_1465b9830 * vf1(); struct class_146646d70 * ctor(); struct class_146646d70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646d70) == 56, "");
#define s_140c9ffe0_0 class_1465be500
#define s_140c9ffe0_33 class_146646d70

struct class_1465be500;

void sub_140c9ffe0(struct class_1465be500 *a1);

#ifdef __cplusplus
}
#endif
