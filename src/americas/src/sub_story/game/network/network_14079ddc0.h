#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_14079ddc0_33 s_1400b87a0_0
#define s_14079ddc0_34 s_140049890_34
#define s_14079ddc0_35 s_140049890_33
#define s_14079ddc0_36 s_140049890_33
#define s_14079ddc0_37 s_140049890_34
#define s_14079ddc0_38 s_140049890_33
#define s_14079ddc0_39 s_140049890_34

#define FD_SLOTS_class_146387380 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387380_vtbl { FD_SLOTS_class_146387380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387380_vtbl) == 56, "");
#define FD_FIELDS_class_146387380 FD_FIELDS_class_1466c7160
struct class_146387380 { union { struct class_146387380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387380 
#ifdef __cplusplus
int8_t vf4(); struct class_146387380 * ctor(struct class_14638b320 *a2); struct class_146387380 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387380) == 1640, "");
struct s_14079ddc0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14079ddc0_32) == 82, "");

struct class_146387380;

extern uint64_t g_147c82050;
extern uint64_t g_147c82080;
extern uint64_t g_14908f7f8;


#ifdef __cplusplus
}
#endif
