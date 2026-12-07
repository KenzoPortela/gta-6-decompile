#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_141dd9410_33 s_140049890_33
#define s_141dd9410_34 s_140049890_34
#define s_141dd9410_35 s_140049890_34
#define s_141dd9410_36 s_140049890_34
#define s_141dd9410_37 s_140049890_34
#define s_141dd9410_38 s_140049890_34
#define s_141dd9410_39 s_1400682f0_33
#define s_141dd9410_40 s_140049890_33
#define s_141dd9410_41 s_140049890_34
#define s_141dd9410_42 s_140049890_33
#define s_141dd9410_43 s_140049890_33
#define s_141dd9410_44 s_140049890_33
#define s_141dd9410_45 s_140049890_33
#define s_141dd9410_46 s_140049890_33
#define s_141dd9410_47 s_1400682f0_33
#define s_141dd9410_48 s_140049890_34
#define s_141dd9fe0_0 s_140145b90_0

#define FD_SLOTS_class_146387580 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146387580_vtbl { FD_SLOTS_class_146387580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146387580_vtbl) == 56, "");
#define FD_FIELDS_class_146387580 FD_FIELDS_class_1466c7160
struct class_146387580 { union { struct class_146387580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146387580 
#ifdef __cplusplus
int8_t vf4(); struct class_146387580 * ctor(struct class_14638b280 *a2); struct class_146387580 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146387580) == 1640, "");
struct s_141dd9410_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[20];
    uint16_t f0xb0_16;
    uint8_t _pad_0xb2[6];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint16_t f0xe0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141dd9410_32) == 226, "");

struct class_146387580;
struct s_140145b90_0;

extern uint64_t g_147c82048;
extern uint64_t g_147c820a8;

void sub_141dd9fe0(struct s_141dd9fe0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
