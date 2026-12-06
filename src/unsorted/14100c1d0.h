#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100c1d0_32 s_140063cc0_0
#define s_14100c1d0_33 s_140063cc0_0
#define s_14100c280_32 s_140063cc0_0
#define s_14100c320_32 s_140063cc0_0
#define s_14100c3a0_3 s_140063cc0_0
#define s_14100c3a0_32 s_140063cc0_0
#define s_14100c420_32 s_140054df0_0

#define FD_SLOTS_class_1461ae430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461ae430_vtbl { FD_SLOTS_class_1461ae430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae430_vtbl) == 56, "");
#define FD_SLOTS_class_1461ae3f0 FD_SLOTS_class_1461ae430
struct class_1461ae3f0_vtbl { FD_SLOTS_class_1461ae3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae3f0_vtbl) == 56, "");
#define FD_FIELDS_class_1461ae430 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1461ae430 { union { struct class_1461ae430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae430 
#ifdef __cplusplus
int8_t sub_14100c420(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5); struct class_1461ae430 * ctor(); struct class_1461ae430 * deleting_dtor(uint32_t a2); uint64_t vf3(uint64_t a2, uint64_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae430) == 32, "");
#define FD_FIELDS_class_1461ae3f0 FD_FIELDS_class_1461ae430 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1461ae3f0 { union { struct class_1461ae3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ae3f0 
#ifdef __cplusplus
struct class_1461ae3f0 * ctor(); uint64_t vf6(uint64_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ae3f0) == 40, "");
#define s_14100c420_0 class_1461ae430

struct class_1461ae3f0;
struct class_1461ae430;
struct s_140063cc0_0;
struct s_14127ac00_0;

uint64_t class_1461ae430__vf6(uint64_t a1, uint8_t a2, struct s_14127ac00_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6);
uint64_t sub_14100c3a0(struct s_14127ac00_0 *a1, uint64_t a2, uint32_t a3, struct s_14100c3a0_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
