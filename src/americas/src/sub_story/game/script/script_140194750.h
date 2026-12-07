#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140194750_33 s_1400b2010_0
#define s_140194870_32 s_1401947f0_32

#define FD_SLOTS_class_1461d7240 FD_SLOTS_class_1461d2110
struct class_1461d7240_vtbl { FD_SLOTS_class_1461d7240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7240_vtbl) == 288, "");
#define FD_FIELDS_class_1461d7240 FD_FIELDS_class_1461d2110
struct class_1461d7240 { union { struct class_1461d7240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d7240 
#ifdef __cplusplus
struct class_1461d7240 * ctor(uint64_t a2); struct class_1461d7240 * deleting_dtor(uint32_t a2); uint64_t vf15(uint32_t a2); uint64_t vf2(); uint64_t vf29();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d7240) == 1640, "");
struct s_140194750_34 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[7];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140194750_34) == 16, "");
struct s_1401947f0_0 {
    uint8_t _pad_0x0[848];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401947f0_0) == 856, "");
struct s_1401947f0_32 {
    uint8_t _pad_0x0[238];
    uint8_t f0xee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401947f0_32) == 239, "");
#define s_140194750_32 class_1461d7240
#define s_140194900_0 class_1461d7240

struct class_1462e68f0;
struct s_1401947f0_0;
#define s_140194900_0 class_1461d7240
struct class_1461d7240;

float sub_140194750(void *a1);
int8_t sub_1401947f0(struct s_1401947f0_0 *a1, uint32_t a2, uint8_t a3, void *a4);
int8_t sub_140194870(struct class_1462e68f0 *a1, uint32_t a2, uint8_t a3, void *a4);
uint64_t sub_140194900(struct s_140194900_0 *a1);

#ifdef __cplusplus
}
#endif
