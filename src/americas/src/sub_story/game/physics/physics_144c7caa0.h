#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_1467027b0 FD_SLOTS_class_1463cd890
struct class_1467027b0_vtbl { FD_SLOTS_class_1467027b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467027b0_vtbl) == 392, "");
#define FD_SLOTS_class_146702940 FD_SLOTS_class_1467027b0
struct class_146702940_vtbl { FD_SLOTS_class_146702940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702940_vtbl) == 392, "");
#define FD_FIELDS_class_1467027b0 FD_FIELDS_class_1463cd890 \
    uint8_t f0x98_8; \
    uint8_t _pad_0x99[7];
struct class_1467027b0 { union { struct class_1467027b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467027b0 
#ifdef __cplusplus
int32_t vf15(); int32_t vf44(); struct class_1467027b0 * ctor(uint64_t a2); void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf42(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467027b0) == 160, "");
#define FD_FIELDS_class_146702940 FD_FIELDS_class_1467027b0 \
    uint8_t f0xa0_8; \
    uint8_t _pad_0xa1[7];
struct class_146702940 { union { struct class_146702940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702940 
#ifdef __cplusplus
struct class_146702940 * ctor(uint64_t a2); uint128_t vf42(struct s_140b37f20_1 *a2, uint32_t a3); void vf40(struct s_140b37f20_1 *a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702940) == 168, "");

struct class_146702940;

extern const uint8_t g_146702940[];

uint64_t sub_144c7caa0(uint64_t a1);
struct class_146702940 *sub_144c7cad0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
