#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146387780 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387780_vtbl { FD_SLOTS_class_146387780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387780_vtbl) == 56, "");
#define FD_SLOTS_class_14638b370 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638b370_vtbl { FD_SLOTS_class_14638b370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b370_vtbl) == 72, "");
#define FD_FIELDS_class_146387780 FD_FIELDS_class_1466c7160
struct class_146387780 { union { struct class_146387780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387780 
#ifdef __cplusplus
struct class_146387780 * ctor(struct class_14638b370 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387780) == 1640, "");
#define FD_FIELDS_class_14638b370 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_14638b370 { union { struct class_14638b370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b370 
#ifdef __cplusplus
int32_t vf4(); struct class_14638b370 * deleting_dtor(uint32_t a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b370) == 32, "");
#define s_141fe2030_1 class_14638b370

struct class_146387780;
struct class_14638b370;

extern const uint8_t g_146387780[];


#ifdef __cplusplus
}
#endif
