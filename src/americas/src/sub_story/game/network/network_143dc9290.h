#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#define s_143dc9320_33 s_140bc5c60_1
#define s_143dc9740_32 s_142097ba0_0
#define s_143dc9320_1 s_140004550_1
#define s_143dc9690_0 s_143dc9320_1

#define FD_SLOTS_class_14654c350 FD_SLOTS_class_14654bdc0
struct class_14654c350_vtbl { FD_SLOTS_class_14654c350 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654c350_vtbl) == 240, "");
#define FD_FIELDS_class_14654c350 FD_FIELDS_class_14654bdc0
struct class_14654c350 { union { struct class_14654c350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654c350 
#ifdef __cplusplus
int8_t vf27(uint64_t a2, void *a3, void *a4); struct class_14654c350 * ctor(uint64_t a2); struct class_14654c350 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654c350) == 10128, "");
struct s_143dc9740_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[264];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[9828];
    uint64_t f0x2778_64;
    uint64_t f0x2780_64;
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dc9740_0) == 10128, "");
#define s_143dc9320_32 class_14654bc50

struct class_1465470f0;
struct s_140004550_1;
struct s_140004550_1;
struct s_143dc9740_0;

int8_t sub_143dc9320(uint32_t a1, struct s_143dc9320_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);
uint64_t sub_143dc9690(struct s_143dc9690_0 *a1, void *a2);
int8_t sub_143dc9740(struct s_143dc9740_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint64_t a10);
int32_t sub_143dc9c60(void *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
