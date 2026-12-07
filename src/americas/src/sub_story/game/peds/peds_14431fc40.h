#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_14431ff50_32 s_1400016d0_33

#define FD_SLOTS_class_1465c5710 FD_SLOTS_class_14647da00 \
    fn_t vf13; \
    fn_t vf14;
struct class_1465c5710_vtbl { FD_SLOTS_class_1465c5710 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5710_vtbl) == 120, "");
#define FD_FIELDS_class_1465c5710 FD_FIELDS_class_14647da00 \
    uint8_t f0x30_8;
struct class_1465c5710 { union { struct class_1465c5710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c5710 
#ifdef __cplusplus
struct class_1465c5710 * ctor(struct class_1465d3490 *a2, void *a3); struct class_1465c5710 * vf3(uint32_t a2); struct class_1465c5710 * vf8(); uint64_t vf13(); uint64_t vf14(); uint64_t vf4(); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c5710) == 49, "");
struct s_14431ff50_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14431ff50_0) == 49, "");
#define s_14431fe80_16 class_1465c5710
#define s_14431ff00_0 class_1465c5710
#define s_14431fc40_32 class_146628a10
#define s_14431fd90_32 class_146628a10

struct class_1465c5710;
struct class_1465d3490;
#define s_14431fe80_16 class_1465c5710
struct class_1465c5710;
#define s_14431ff00_0 class_1465c5710
struct class_1465c5710;
struct s_14431ff50_0;

extern const uint8_t g_1465c5710[];
extern uint32_t g_149a9e080;

int8_t class_1465d3490__vf5(uint64_t a1, uint32_t a2);
void *class_1465d3490__vf6(uint64_t a1, void *a2);
int8_t class_1465c5710__vf0(uint64_t a1, uint32_t a2);
void *class_1465c5710__vf1(uint64_t a1, void *a2);
void *sub_14431ff00(struct s_14431ff00_0 *a1);
int8_t sub_14431ff50(struct s_14431ff50_0 *a1);

#ifdef __cplusplus
}
#endif
