#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_140f36800_32 s_1400189b0_35
#define s_140f36980_33 s_1400189b0_35
#define s_140f369f0_32 s_1400189b0_35

#define FD_SLOTS_class_14668c160 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668c160_vtbl { FD_SLOTS_class_14668c160 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c160_vtbl) == 32, "");
#define FD_FIELDS_class_14668c160 FD_FIELDS_class_146209118
struct class_14668c160 { union { struct class_14668c160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c160 
#ifdef __cplusplus
struct class_14668c160 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140f369f0_1 *a2, uint8_t a3, uint8_t a4); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c160) == 408, "");
struct s_140f36800_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36800_1) == 124, "");
struct s_140f36980_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f36980_32) == 32, "");
struct s_140f369f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    uint16_t f0x78_16;
    uint16_t f0x7a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f369f0_1) == 124, "");

struct class_14668c160;
struct class_14669e990;
struct s_140f36800_1;
struct s_140f369f0_1;

uint64_t sub_140f36930(void *a1, uint64_t a2);
uint64_t sub_140f36940(void *a1, uint16_t a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
