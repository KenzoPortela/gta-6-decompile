#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_141a65840_32 s_140001550_32
#define s_141a65840_33 s_140003a10_33
#define s_141a65840_34 s_140003fc0_33
#define s_141a65840_35 s_140003a10_33
#define s_141a65840_36 s_140003a10_33
#define s_141a65840_37 s_140003a10_33

#define FD_SLOTS_class_146705510 FD_SLOTS_class_1463cd890
struct class_146705510_vtbl { FD_SLOTS_class_146705510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146705510_vtbl) == 392, "");
#define FD_FIELDS_class_146705510 FD_FIELDS_class_1463cd890 \
    uint8_t _pad_0x98[280]; \
    uint32_t f0x1b0_32; \
    uint32_t f0x1b4_32; \
    uint8_t f0x1b8_8; \
    uint8_t _pad_0x1b9[7];
struct class_146705510 { union { struct class_146705510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146705510 
#ifdef __cplusplus
struct class_146705510 * ctor(uint64_t a2); struct class_146705510 * deleting_dtor(uint32_t a2); uint64_t sub_144c67ea0(uint8_t a2); uint64_t vf44(); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146705510) == 448, "");

struct class_146705510;

extern const uint8_t g_146705510[];

struct class_146705510 *sub_141a65810(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
