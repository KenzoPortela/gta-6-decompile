#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141c8abb0.h"
#define s_140528270_0 s_140014650_0
#define s_1405283c0_0 s_140014650_0
#define s_140527c70_0 s_1403113f0_0
#define s_140527c70_32 s_1401bc750_32
#define s_140527c70_34 s_1400189b0_35
#define s_140528240_32 s_140001830_35
#define s_140528270_32 s_14003a110_32
#define s_144e28fc0_0 s_14003bdc0_0
#define s_144edefa0_0 s_140062d40_0

#define FD_SLOTS_class_1465bb1a0 FD_SLOTS_class_1465bfd80
struct class_1465bb1a0_vtbl { FD_SLOTS_class_1465bb1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb1a0_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb1a0 FD_FIELDS_class_1465bfd80
struct class_1465bb1a0 { union { struct class_1465bb1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb1a0 
#ifdef __cplusplus
struct class_1465bb1a0 * ctor(struct class_146647d60 *a2); struct class_1465bb1a0 * deleting_dtor(uint32_t a2); void vf6(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb1a0) == 1640, "");
struct s_140527c70_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527c70_1) == 144, "");
struct s_140527c70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140527c70_33) == 32, "");
struct s_1405283a0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405283a0_0) == 13, "");
#define s_140528270_16 class_14655f280

struct class_1465bb1a0;
struct class_146677cb0;
struct class_14668bb60;
struct s_1403113f0_0;
struct s_140527c70_1;
struct s_140014650_0;
struct s_1405283a0_0;
struct s_140014650_0;
struct s_14003bdc0_0;
struct s_140062d40_0;

extern const uint8_t g_146677cb0[];
extern const uint8_t g_146677d50[];
extern uint8_t g_149e46050[];
extern uint64_t g_149e46068;

uint64_t sub_140527c60(struct s_140527c70_0 *a1, struct s_140527c70_1 *a2);
struct class_146677cb0 *sub_140527c70(struct s_140527c70_0 *a1, struct s_140527c70_1 *a2);
int32_t sub_1405281e0(uint32_t a1);
int32_t sub_1405281f0(uint32_t a1);
int32_t sub_140528200(uint32_t a1);
int32_t sub_140528210(uint32_t a1);
int32_t sub_140528220(uint32_t a1);
uint64_t sub_140528230(struct s_144edefa0_0 *a1);
int8_t sub_140528240(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
void sub_140528270(struct s_140528270_0 *a1, float a2);
void sub_140528390(void *a1, void *a2);
struct s_1405283a0_0 *sub_1405283a0(struct s_1405283a0_0 *a1, void *a2, uint16_t a3);
struct s_1405283c0_0 *sub_1405283c0(struct s_1405283c0_0 *a1);

#ifdef __cplusplus
}
#endif
