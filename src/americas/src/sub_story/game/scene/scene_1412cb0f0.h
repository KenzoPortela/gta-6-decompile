#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_14620dfe0 FD_SLOTS_class_1466c7160 \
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
struct class_14620dfe0_vtbl { FD_SLOTS_class_14620dfe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14620dfe0_vtbl) == 112, "");
#define FD_FIELDS_class_14620dfe0 FD_FIELDS_class_1466c7160
struct class_14620dfe0 { union { struct class_14620dfe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14620dfe0 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); int8_t vf2(struct s_141436a20_1 *a2); struct class_14620dfe0 * ctor(uint32_t a2, void *a3, uint32_t a4); struct class_14620dfe0 * deleting_dtor(uint32_t a2); struct class_1466c7160 * vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14620dfe0) == 1640, "");

void sub_1412cb0f0(void *a1, uint64_t a2);
void sub_1412cb120(uint32_t a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
