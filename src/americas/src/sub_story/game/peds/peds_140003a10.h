#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#define s_140003a10_32 s_140001550_32
#define s_140003a10_35 s_140003a10_33

#define FD_SLOTS_class_1461ecb50 FD_SLOTS_class_146187c20
struct class_1461ecb50_vtbl { FD_SLOTS_class_1461ecb50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecb50_vtbl) == 312, "");
#define FD_FIELDS_class_1461ecb50 FD_FIELDS_class_146187c20 \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[7]; \
    uint64_t f0x40_64;
struct class_1461ecb50 { union { struct class_1461ecb50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ecb50 
#ifdef __cplusplus
int8_t vf24(uint64_t a2); struct class_1461ecb50 * ctor(uint64_t a2, uint64_t a3); struct class_1461ecb50 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, uint64_t a3); uint64_t vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ecb50) == 72, "");
struct s_140003a10_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003a10_33) == 9, "");
struct s_140003a10_34 {
    uint8_t _pad_0x0[5032];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140003a10_34) == 5040, "");

extern uint8_t g_14aad45b0[];

uint64_t sub_140003a10(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
