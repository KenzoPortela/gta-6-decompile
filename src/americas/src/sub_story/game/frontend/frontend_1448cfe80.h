#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448cff40_32 s_14004a9e0_33
#define s_1448cffa0_32 s_14004a9e0_33
#define s_1448cfff0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668e310 FD_SLOTS_class_14671b360
struct class_14668e310_vtbl { FD_SLOTS_class_14668e310 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e310_vtbl) == 40, "");
#define FD_FIELDS_class_14668e310 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint64_t f0x60_64;
struct class_14668e310 { union { struct class_14668e310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e310 
#ifdef __cplusplus
struct class_14668e310 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e310) == 104, "");

struct class_14659e650;
struct class_14668e310;

extern const uint8_t g_14668e310[];
extern uint64_t g_146dd67e8;
extern uint64_t g_149fe9c80;
extern uint64_t g_149fe9c88;
extern uint64_t g_149fe9c90;

struct class_14668e310 *sub_1448cfe80(void);
void sub_1448cfed0(uint64_t a1, struct class_14668e310 *a2);
uint64_t class_14668e310__vf1(void);
struct class_14659e650 *class_14668e310__vf2(void);
uint64_t class_14668e310__vf3(void);
uint64_t class_14668e310__vf4(void);

#ifdef __cplusplus
}
#endif
