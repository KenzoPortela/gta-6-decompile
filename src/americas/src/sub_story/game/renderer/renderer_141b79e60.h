#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_141b79e60_32 s_1400016d0_33
#define s_141b7a0e0_0 s_1400016d0_33
#define s_141b7a0e0_33 s_14002fc40_0
#define s_141b7a040_0 s_14147b610_33
#define s_141b79e60_1 s_14002dec0_36
#define s_141b79e60_34 s_140567e60_35
#define s_141b7a0e0_32 s_14158c260_33
#define s_141b7a0e0_35 s_1403ab6a0_16

#define FD_SLOTS_class_14621a440 FD_SLOTS_class_146209880
struct class_14621a440_vtbl { FD_SLOTS_class_14621a440 } __attribute__((packed));
_Static_assert(sizeof(struct class_14621a440_vtbl) == 1120, "");
#define FD_FIELDS_class_14621a440 FD_FIELDS_class_146209880
struct class_14621a440 { union { struct class_14621a440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14621a440 
#ifdef __cplusplus
struct class_14621a440 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14621a440) == 1640, "");
struct s_141b79e60_33 {
    uint8_t _pad_0x0[370];
    uint8_t f0x172_8;
    uint8_t _pad_0x173[5369];
    uint32_t f0x166c_32;
    uint8_t _pad_0x1670[128];
    uint32_t f0x16f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b79e60_33) == 5876, "");
struct s_141b7a0e0_34 {
    uint8_t _pad_0x0[1375];
    uint8_t f0x55f_8;
    uint8_t _pad_0x560[4];
    uint32_t f0x564_32;
    uint8_t _pad_0x568[1];
    uint8_t f0x569_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b7a0e0_34) == 1386, "");

struct s_14002dec0_36;
struct s_14147b610_33;
struct s_1400016d0_33;

uint64_t class_1465d4f20__vf1(uint64_t a1, struct s_141b79e60_1 *a2);
void sub_141b7a040(struct s_141b7a040_0 *a1, float a2);
void sub_141b7a050(uint32_t a1);
void sub_141b7a0e0(struct s_141b7a0e0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
