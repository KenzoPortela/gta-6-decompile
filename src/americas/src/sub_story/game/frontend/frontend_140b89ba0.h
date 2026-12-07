#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#define s_140b89ba0_1 s_140506590_37
#define s_140b89ba0_32 s_140001440_34
#define s_140b89ba0_33 s_140001140_32
#define s_140b89ba0_34 s_14003d350_38

#define FD_SLOTS_class_14650a320 FD_SLOTS_class_146509f00
struct class_14650a320_vtbl { FD_SLOTS_class_14650a320 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650a320_vtbl) == 144, "");
#define FD_FIELDS_class_14650a320 FD_FIELDS_class_146509f00 \
    uint8_t _pad_0xf30[16]; \
    uint64_t f0xf40_64; \
    uint16_t f0xf48_16; \
    uint8_t _pad_0xf4a[54]; \
    uint64_t f0xf80_64; \
    uint16_t f0xf88_16; \
    uint8_t _pad_0xf8a[54]; \
    uint64_t f0xfc0_64; \
    uint16_t f0xfc8_16; \
    uint8_t _pad_0xfca[54]; \
    uint64_t f0x1000_64; \
    uint16_t f0x1008_16; \
    uint8_t _pad_0x100a[54]; \
    uint64_t f0x1040_64; \
    uint16_t f0x1048_16; \
    uint8_t _pad_0x104a[54]; \
    uint64_t f0x1080_64; \
    uint16_t f0x1088_16; \
    uint8_t _pad_0x108a[22];
struct class_14650a320 { union { struct class_14650a320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650a320 
#ifdef __cplusplus
int32_t vf11(struct s_140506590_37 *a2); int32_t vf3(int32_t a2, uint32_t a3); struct class_14650a320 * deleting_dtor(uint32_t a2); uint64_t vf6(uint8_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650a320) == 4256, "");

struct class_14650a320;
struct s_140506590_37;

extern uint32_t g_148fe3ba4;


#ifdef __cplusplus
}
#endif
