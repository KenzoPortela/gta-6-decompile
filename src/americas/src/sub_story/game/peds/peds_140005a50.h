#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"

#define FD_SLOTS_class_1463973c0 FD_SLOTS_class_146397430
struct class_1463973c0_vtbl { FD_SLOTS_class_1463973c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463973c0_vtbl) == 104, "");
#define FD_FIELDS_class_1463973c0 FD_FIELDS_class_146397430 \
    uint8_t _pad_0x28[8]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32;
struct class_1463973c0 { union { struct class_1463973c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463973c0 
#ifdef __cplusplus
int8_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); struct class_1463973c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463973c0) == 60, "");
struct s_140005a50_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140005a50_0) == 12, "");

struct s_140005a50_0;

extern const uint8_t g_1462042c0[];
extern const uint8_t g_146204330[];

void sub_140005a50(struct s_140005a50_0 *a1);
void sub_140005a80(uint32_t a1, uint32_t a2);
void sub_140005ab0(uint32_t a1, void *a2, void *a3, void *a4);
void sub_140005b90(uint32_t a1, uint32_t a2);
void sub_140005bd0(int32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
