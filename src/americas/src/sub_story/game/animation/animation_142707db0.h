#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_14624ef00 FD_SLOTS_class_1466c7160 \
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
struct class_14624ef00_vtbl { FD_SLOTS_class_14624ef00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624ef00_vtbl) == 112, "");
#define FD_FIELDS_class_14624ef00 FD_FIELDS_class_1466c7160
struct class_14624ef00 { union { struct class_14624ef00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624ef00 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); int8_t vf2(struct s_14177d840_32 *a2); struct class_14624ef00 * ctor(uint8_t a2); struct class_14624ef00 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624ef00) == 1640, "");

struct class_14624ef00;

extern const uint8_t g_14624ef00[];


#ifdef __cplusplus
}
#endif
