#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1417b2a50_32 s_14001a900_38
#define s_1417b2c40_32 s_140051d40_34

#define FD_SLOTS_class_1465bf5a0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf5a0_vtbl { FD_SLOTS_class_1465bf5a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf5a0_vtbl) == 112, "");
#define FD_FIELDS_class_1465bf5a0 FD_FIELDS_class_1466c7160
struct class_1465bf5a0 { union { struct class_1465bf5a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf5a0 
#ifdef __cplusplus
struct class_1465bf5a0 * ctor(struct class_146647910 *a2); struct class_1465bf5a0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); uint64_t vf9(); void deleting_dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf5a0) == 1640, "");
struct s_1417b2c40_33 {
    uint8_t _pad_0x0[2992];
    uint64_t f0xbb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b2c40_33) == 3000, "");
#define s_1417b2a50_0 class_1465bf5a0

struct class_1465bf5a0;

void sub_1417b2a50(struct class_1465bf5a0 *a1);
void sub_1417b2c20(void *a1, void *a2);
void *sub_1417b2c40(void *a1);
void sub_1417b2ca0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
