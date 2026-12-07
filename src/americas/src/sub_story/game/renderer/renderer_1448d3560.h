#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d34c0.h"
#define s_1448d3560_32 s_14004a9e0_33
#define s_1448d35c0_32 s_14004a9e0_33
#define s_1448d3610_32 s_14004a9e0_33
#define s_1448d3710_32 s_14004a9e0_33
#define s_1448d3770_32 s_14004a9e0_33
#define s_1448d37c0_32 s_14004a9e0_33
#define s_1448d3840_32 s_14004a9e0_33
#define s_1448d38c0_32 s_14004a9e0_33

#define FD_SLOTS_class_14668d040 FD_SLOTS_class_14671b360
struct class_14668d040_vtbl { FD_SLOTS_class_14668d040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d040_vtbl) == 40, "");
#define FD_SLOTS_class_14668d0d0 FD_SLOTS_class_14668d0a0
struct class_14668d0d0_vtbl { FD_SLOTS_class_14668d0d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d0d0_vtbl) == 40, "");
#define FD_SLOTS_class_14668d100 FD_SLOTS_class_14668d0a0
struct class_14668d100_vtbl { FD_SLOTS_class_14668d100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d100_vtbl) == 40, "");
#define FD_FIELDS_class_14668d040 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint64_t f0x50_64; \
    uint64_t f0x58_64; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_14668d040 { union { struct class_14668d040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d040 
#ifdef __cplusplus
struct class_14668d040 * ctor(); struct class_14668d040 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d040) == 104, "");
#define FD_FIELDS_class_14668d0d0 FD_FIELDS_class_14668d0a0 \
    uint8_t f0x50_8; \
    uint8_t _pad_0x51[7];
struct class_14668d0d0 { union { struct class_14668d0d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d0d0 
#ifdef __cplusplus
struct class_14668d0d0 * ctor(); struct class_14668d0d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d0d0) == 88, "");
#define FD_FIELDS_class_14668d100 FD_FIELDS_class_14668d0a0 \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_14668d100 { union { struct class_14668d100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d100 
#ifdef __cplusplus
struct class_14668d100 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d100) == 88, "");

struct class_14659e650;
struct class_14668d040;
struct class_14668d0a0;
struct class_14668d0d0;
struct class_14668d100;

extern const uint8_t g_14668d100[];
extern uint64_t g_146d85d58;
extern uint64_t g_146dd62e0;
extern uint64_t g_146dd6300;
extern uint64_t g_149fe9ad0;
extern uint64_t g_149fe9ae8;
extern uint64_t g_149fe9b00;
extern uint64_t g_149fe9b08;
extern uint64_t g_149fe9b10;
extern uint64_t g_149fe9b18;
extern uint64_t g_149fe9b20;
extern uint64_t g_149fe9b28;

uint64_t class_14668d130__vf1(void);
struct class_14659e650 *class_14668d130__vf2(void);
uint64_t class_14668d130__vf3(void);
uint64_t class_14668d130__vf4(void);
struct class_14659e650 *class_14668d0a0__vf2(void);
struct class_14668d100 *sub_1448d36a0(void);
void sub_1448d36d0(uint64_t a1, struct class_14668d100 *a2);
uint64_t class_14668d100__vf1(void);
struct class_14659e650 *class_14668d100__vf2(void);
uint64_t class_14668d100__vf3(void);
uint64_t class_14668d100__vf4(void);
struct class_14668d0d0 *sub_1448d3810(void);
uint64_t class_14668d0d0__vf1(void);
struct class_14668d040 *sub_1448d3890(void);
uint64_t class_14668d040__vf1(void);

#ifdef __cplusplus
}
#endif
