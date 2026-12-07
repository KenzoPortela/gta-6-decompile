#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"
#define s_14059a980_0 s_14050c330_0

#define FD_SLOTS_class_1461ca280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461ca280_vtbl { FD_SLOTS_class_1461ca280 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca280_vtbl) == 64, "");
#define FD_SLOTS_class_1461ca2c0 FD_SLOTS_class_1461ca280
struct class_1461ca2c0_vtbl { FD_SLOTS_class_1461ca2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca2c0_vtbl) == 64, "");
#define FD_SLOTS_class_1461ca300 FD_SLOTS_class_1461ca2c0
struct class_1461ca300_vtbl { FD_SLOTS_class_1461ca300 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca300_vtbl) == 64, "");
#define FD_SLOTS_class_1461ca340 FD_SLOTS_class_1461ca2c0
struct class_1461ca340_vtbl { FD_SLOTS_class_1461ca340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca340_vtbl) == 64, "");
#define FD_FIELDS_class_1461ca280 FD_FIELDS_class_1461ca380 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32;
struct class_1461ca280 { union { struct class_1461ca280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca280 
#ifdef __cplusplus
struct class_1461ca280 * ctor(uint32_t a2, uint32_t a3, void *a4, uint64_t a5); struct class_1461ca280 * ctor_2(uint32_t a2, void *a3, void *a4, uint64_t a5); struct class_1461ca280 * deleting_dtor(uint32_t a2); uint128_t vf5(); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca280) == 40, "");
#define FD_FIELDS_class_1461ca2c0 FD_FIELDS_class_1461ca280 \
    uint32_t f0x28_32;
struct class_1461ca2c0 { union { struct class_1461ca2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca2c0 
#ifdef __cplusplus
struct class_1461ca2c0 * ctor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6); struct class_1461ca2c0 * ctor_2(uint64_t a2, void *a3, void *a4, uint64_t a5); struct class_1461ca2c0 * deleting_dtor(uint32_t a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca2c0) == 44, "");
#define FD_FIELDS_class_1461ca300 FD_FIELDS_class_1461ca2c0
struct class_1461ca300 { union { struct class_1461ca300_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca300 
#ifdef __cplusplus
struct class_1461ca300 * ctor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6); struct class_1461ca300 * ctor_2(uint64_t a2, void *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca300) == 44, "");
#define FD_FIELDS_class_1461ca340 FD_FIELDS_class_1461ca2c0
struct class_1461ca340 { union { struct class_1461ca340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ca340 
#ifdef __cplusplus
struct class_1461ca340 * ctor(uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6); struct class_1461ca340 * ctor_2(uint64_t a2, void *a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ca340) == 44, "");
struct s_142329450_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142329450_0) == 20, "");
#define s_1423c1ba0_0 class_1461ca280

struct class_1461ba660;
struct class_1461ca4e0;
struct class_14659e650;
struct s_14050c330_0;
struct s_142329450_0;

extern uint64_t g_146869108;

struct class_14659e650 *class_1461ba660__vf7(void);
int8_t sub_142329450(struct s_142329450_0 *a1, struct s_14059a980_0 *a2, uint32_t a3, struct class_1461ca4e0 *a4);
uint64_t sub_142329530(uint32_t a1);

#ifdef __cplusplus
}
#endif
