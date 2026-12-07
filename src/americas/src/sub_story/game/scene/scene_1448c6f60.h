#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c6f60_32 s_14004a9e0_33
#define s_1448c6ff0_32 s_14004a9e0_33
#define s_1448c7080_32 s_14004a9e0_33

#define FD_SLOTS_class_146690760 FD_SLOTS_class_14671b360
struct class_146690760_vtbl { FD_SLOTS_class_146690760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690760_vtbl) == 40, "");
#define FD_SLOTS_class_1466907f0 FD_SLOTS_class_14671b360
struct class_1466907f0_vtbl { FD_SLOTS_class_1466907f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466907f0_vtbl) == 40, "");
#define FD_FIELDS_class_146690760 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[20]; \
    uint64_t f0x58_64;
struct class_146690760 { union { struct class_146690760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690760 
#ifdef __cplusplus
struct class_146690760 * ctor(); struct class_146690760 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690760) == 96, "");
#define FD_FIELDS_class_1466907f0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32;
struct class_1466907f0 { union { struct class_1466907f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466907f0 
#ifdef __cplusplus
struct class_1466907f0 * ctor(); struct class_1466907f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466907f0) == 80, "");

struct class_14659e650;
struct class_146690760;
struct class_1466907f0;

extern uint64_t g_146dd7a48;
extern uint64_t g_149fea208;
extern uint64_t g_149fea220;
extern uint64_t g_149fea238;

uint64_t class_146690a10__vf1(void);
struct class_14659e650 *class_146690a10__vf2(void);
struct class_1466907f0 *sub_1448c6fc0(void);
uint64_t class_1466907f0__vf1(void);
struct class_14659e650 *class_1466907f0__vf2(void);
struct class_146690760 *sub_1448c7050(void);
uint64_t class_146690760__vf1(void);

#ifdef __cplusplus
}
#endif
