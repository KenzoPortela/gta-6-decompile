#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"
#define s_1408d8310_0 s_140008a30_3

#define FD_SLOTS_class_1466d2b30 FD_SLOTS_class_1465f20b0
struct class_1466d2b30_vtbl { FD_SLOTS_class_1466d2b30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2b30_vtbl) == 80, "");
#define FD_FIELDS_class_1466d2b30 FD_FIELDS_class_1465f20b0 \
    uint8_t _pad_0x20[8]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12]; \
    uint64_t f0x50_64;  \
    uint8_t f0x58_8;
struct class_1466d2b30 { union { struct class_1466d2b30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2b30 
#ifdef __cplusplus
float vf9(uint32_t a2, void *a3); int32_t vf2(); int32_t vf2(uint64_t x1); int8_t vf3(uint32_t a2); struct class_1466d2b30 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct s_1400095e0_32 *a2); void vf8(struct s_140001550_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2b30) == 89, "");
struct s_1408d82b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d82b0_32) == 24, "");

struct class_1466d2b30;
struct s_140008a30_3;

void sub_1408d8310(struct s_1408d8310_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
