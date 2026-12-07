#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c6e0e0_32 s_140240890_32
#define s_144c6de60_32 s_140001440_32
#define s_144c6df50_1 s_140001440_32
#define s_144c6e040_32 s_140001440_32
#define s_144c6e0e0_33 s_1400ef050_32
#define s_145101f10_1 s_140069d60_32

#define FD_SLOTS_class_146704700 FD_SLOTS_class_1463cd890
struct class_146704700_vtbl { FD_SLOTS_class_146704700 } __attribute__((packed));
_Static_assert(sizeof(struct class_146704700_vtbl) == 392, "");
#define FD_FIELDS_class_146704700 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16]; \
    uint32_t f0xc8_32; \
    uint8_t _pad_0xcc[4];
struct class_146704700 { union { struct class_146704700_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146704700 
#ifdef __cplusplus
int32_t vf14(); struct class_146704700 * ctor(uint64_t a2); struct class_146704700 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf44(); void dtor(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146704700) == 208, "");
#define s_144c6e0e0_0 class_146704700

struct class_146704700;
struct s_140001440_32;
struct s_140069d60_32;

extern const uint8_t g_146704700[];

uint64_t sub_144c6dc80(uint64_t a1);
struct class_146704700 *sub_144c6dcb0(uint64_t a1, void *a2);
int32_t sub_144c6de60(struct s_145101f10_1 *a1);
int8_t class_146704700__vf36(uint64_t a1, struct s_144c6df50_1 *a2);
uint64_t sub_144c6e0e0(struct class_146704700 *a1);

#ifdef __cplusplus
}
#endif
