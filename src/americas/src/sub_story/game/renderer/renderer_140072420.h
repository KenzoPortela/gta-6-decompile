#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#define s_140072420_1 s_1400720b0_1
#define s_140072420_34 s_140001550_33
#define s_140072420_35 s_140006c10_32
#define s_140072420_36 s_14000b5b0_32
#define s_140072420_38 s_140072420_33

#define FD_SLOTS_class_14652bc30 FD_SLOTS_class_14652bd80
struct class_14652bc30_vtbl { FD_SLOTS_class_14652bc30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652bc30_vtbl) == 104, "");
#define FD_FIELDS_class_14652bc30 FD_FIELDS_class_14652bd80
struct class_14652bc30 { union { struct class_14652bc30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652bc30 
#ifdef __cplusplus
struct class_14652bc30 * ctor(uint64_t a2, uint64_t a3); uint64_t vf8(struct s_1400720b0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652bc30) == 84, "");
struct s_140072420_32 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[16];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072420_32) == 176, "");
struct s_140072420_33 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072420_33) == 48, "");
struct s_140072420_37 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072420_37) == 176, "");
struct s_140072420_39 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140072420_39) == 16, "");

struct class_14652bc30;
struct s_1400720b0_1;


#ifdef __cplusplus
}
#endif
