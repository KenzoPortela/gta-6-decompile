#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448ca560_32 s_14004a9e0_33
#define s_1448ca600_32 s_140001550_32
#define s_1448ca600_33 s_140003a10_33
#define s_1448ca600_34 s_140003fc0_33
#define s_1448ca6b0_32 s_14004a9e0_33
#define s_1448ca710_32 s_14004a9e0_33
#define s_1448ca760_32 s_14004a9e0_33

#define FD_SLOTS_class_14668f6e0 FD_SLOTS_class_14671b360
struct class_14668f6e0_vtbl { FD_SLOTS_class_14668f6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f6e0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f6e0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4]; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_14668f6e0 { union { struct class_14668f6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f6e0 
#ifdef __cplusplus
struct class_14668f6e0 * ctor(); struct class_14668f6e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f6e0) == 104, "");

struct class_14659e650;
struct class_14668f6e0;

extern const uint8_t g_14668f6e0[];
extern uint64_t g_146dd7290;
extern uint64_t g_149fe9fe0;
extern uint64_t g_149fe9fe8;
extern uint64_t g_149fe9ff0;
extern uint64_t g_149fe9ff8;

uint64_t class_14668f8a0__vf1(void);
struct class_14659e650 *class_14668f8a0__vf2(void);
struct class_14668f6e0 *sub_1448ca5c0(void);
void sub_1448ca5f0(uint64_t a1, struct class_14668f6e0 *a2);
uint64_t class_14668f6e0__vf1(void);
struct class_14659e650 *class_14668f6e0__vf2(void);
uint64_t class_14668f6e0__vf3(void);
uint64_t class_14668f6e0__vf4(void);

#ifdef __cplusplus
}
#endif
