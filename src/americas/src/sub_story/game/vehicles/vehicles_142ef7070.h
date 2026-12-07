#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_1414ead70.h"
#define s_142ef7140_2 s_140050480_35
#define s_142ef7190_2 s_140050480_35
#define s_142ef71e0_33 s_1400856c0_33
#define s_142ef7320_33 s_1400856c0_33

#define FD_SLOTS_class_1463a31f0 FD_SLOTS_class_1463a2290 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1463a31f0_vtbl { FD_SLOTS_class_1463a31f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a31f0_vtbl) == 160, "");
#define FD_FIELDS_class_1463a31f0 FD_FIELDS_class_1463a2290 \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463a31f0 { union { struct class_1463a31f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a31f0 
#ifdef __cplusplus
struct class_1463a31f0 * deleting_dtor(uint32_t a2); uint64_t vf16(uint64_t a2, struct s_140050480_35 *a3); uint64_t vf18(uint64_t a2, struct s_140050480_35 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a31f0) == 56, "");
struct s_142ef71e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef71e0_0) == 16, "");
struct s_142ef7320_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef7320_0) == 12, "");
#define s_142ef71e0_32 class_1463245e0
#define s_142ef7320_32 class_1463245e0

struct class_1463a31f0;
struct class_14659e650;
struct s_140050480_35;
struct s_140050480_35;
struct s_142ef71e0_0;
struct s_142ef7320_0;

extern const uint8_t g_1463a31f0[];

struct class_1463a31f0 *sub_142ef7070(void);
void sub_142ef70c0(uint64_t a1, struct class_1463a31f0 *a2);
struct class_14659e650 *class_1463a31f0__vf15(void);
void sub_142ef71e0(struct s_142ef71e0_0 *a1);
void sub_142ef7320(struct s_142ef7320_0 *a1);

#ifdef __cplusplus
}
#endif
