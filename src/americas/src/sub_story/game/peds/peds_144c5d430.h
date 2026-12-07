#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140529b10.h"
#define s_144c5d430_32 s_140001550_32
#define s_144c5d430_33 s_140003a10_33
#define s_144c5d430_34 s_140003fc0_33
#define s_144c5d430_35 s_140003a10_33
#define s_144c5d430_36 s_140003a10_33
#define s_144c5d570_32 s_140001550_32
#define s_144c5d570_33 s_140003a10_33
#define s_144c5d570_34 s_140003fc0_33
#define s_144c5d570_35 s_140003a10_33
#define s_144c5d570_36 s_140003a10_33

#define FD_SLOTS_class_1467137d0 FD_SLOTS_class_146712d60
struct class_1467137d0_vtbl { FD_SLOTS_class_1467137d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467137d0_vtbl) == 72, "");
#define FD_FIELDS_class_1467137d0 FD_FIELDS_class_146712d60 \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t f0x5c_8; \
    uint8_t _pad_0x5d[3]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32;
struct class_1467137d0 { union { struct class_1467137d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467137d0 
#ifdef __cplusplus
struct class_1467137d0 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467137d0) == 104, "");

struct class_1467137d0;

extern const uint8_t g_1467137d0[];

struct class_1467137d0 *sub_144c5d430(uint64_t a1);
struct class_1467137d0 *sub_144c5d570(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
