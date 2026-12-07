#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465ccbd0 FD_SLOTS_class_14647da00
struct class_1465ccbd0_vtbl { FD_SLOTS_class_1465ccbd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccbd0_vtbl) == 104, "");
#define FD_FIELDS_class_1465ccbd0 FD_FIELDS_class_14647da00 \
    uint8_t _pad_0x30[24]; \
    uint64_t f0x48_64;  \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[20]; \
    uint64_t f0x68_64;  \
    uint8_t _pad_0x70[48]; \
    uint8_t f0xa0_8;
struct class_1465ccbd0 { union { struct class_1465ccbd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ccbd0 
#ifdef __cplusplus
struct class_1465ccbd0 * ctor(struct class_1465ccd00 *a2, void *a3); struct class_1465ccbd0 * vf3(uint32_t a2); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ccbd0) == 161, "");
#define s_1442d3440_1 class_1465ccd00
#define s_1442d3350_32 class_146628a10
#define s_1442d34e0_32 class_146628a10

struct class_1465ccbd0;
struct class_1465ccd00;

extern const uint8_t g_1465ccbd0[];
extern const uint8_t g_1465ccd00[];

int8_t class_1465ccd00__vf5(uint64_t a1, uint32_t a2);
void *class_1465ccd00__vf6(uint64_t a1, void *a2);
int8_t class_1465ccbd0__vf0(uint64_t a1, uint32_t a2);
void *class_1465ccbd0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
