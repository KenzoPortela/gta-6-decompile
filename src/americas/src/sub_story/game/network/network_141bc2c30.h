#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_141bc2c30_2 s_1401013c0_1

#define FD_SLOTS_class_14635ce20 FD_SLOTS_class_14634dd10 \
    fn_t vf28;
struct class_14635ce20_vtbl { FD_SLOTS_class_14635ce20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14635ce20_vtbl) == 232, "");
#define FD_FIELDS_class_14635ce20 FD_FIELDS_class_14634dd10 \
    uint8_t _pad_0x10[16]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_14635ce20 { union { struct class_14635ce20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14635ce20 
#ifdef __cplusplus
uint64_t vf28(struct s_14004dc20_0 *a2, struct s_1401013c0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14635ce20) == 56, "");

struct class_14635ce20;
struct s_14004dc20_0;
struct s_1401013c0_1;


#ifdef __cplusplus
}
#endif
