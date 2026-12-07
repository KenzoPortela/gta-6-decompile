#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414855c0.h"
#define s_142634990_2 s_1404e3090_2
#define s_142634af0_2 s_1404e3090_2
#define s_142634990_0 s_14007c4d0_32
#define s_1404e33d0_0 s_1404e3040_0
#define s_1404e39e0_0 s_1404e3040_0
#define s_1404e3090_2 s_140003730_35

#define FD_SLOTS_class_146203dd0 FD_SLOTS_class_1465b5ac0 \
    fn_t vf12;
struct class_146203dd0_vtbl { FD_SLOTS_class_146203dd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146203dd0_vtbl) == 104, "");
#define FD_FIELDS_class_146203dd0 FD_FIELDS_class_1465b5ac0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint8_t _pad_0x50[40]; \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint8_t _pad_0x80[80]; \
    uint32_t f0xd0_32; \
    uint32_t f0xd4_32; \
    uint32_t f0xd8_32; \
    uint32_t f0xdc_32; \
    uint32_t f0xe0_32; \
    uint8_t _pad_0xe4[320]; \
    uint32_t f0x224_32; \
    uint32_t f0x228_32; \
    uint32_t f0x22c_32; \
    uint32_t f0x230_32;
struct class_146203dd0 { union { struct class_146203dd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146203dd0 
#ifdef __cplusplus
int32_t vf11(struct s_14262b7f0_1 *a2, uint32_t a3); int32_t vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3); int8_t vf10(int32_t a2, void *a3); struct class_146203dd0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146203dd0) == 564, "");

struct class_146203dd0;
struct s_1404e3040_0;
struct s_1404e3040_0;
struct s_14007c4d0_32;
struct s_140003730_35;
struct s_140003730_35;

int32_t sub_142634990(struct s_142634990_0 *a1, struct s_1404e39e0_0 *a2, struct s_142634990_2 *a3);

#ifdef __cplusplus
}
#endif
