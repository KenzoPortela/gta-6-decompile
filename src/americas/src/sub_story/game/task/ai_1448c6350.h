#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448c6350_32 s_14004a9e0_33
#define s_1448c63e0_32 s_14004a9e0_33
#define s_1448c6470_32 s_140001550_32
#define s_1448c6470_33 s_140003a10_33
#define s_1448c6470_34 s_140003fc0_33
#define s_1448c6470_35 s_140003a10_33
#define s_1448c6570_32 s_14004a9e0_33
#define s_1448c65d0_32 s_14004a9e0_33
#define s_1448c6620_32 s_14004a9e0_33

#define FD_SLOTS_class_146690ca0 FD_SLOTS_class_14671b360
struct class_146690ca0_vtbl { FD_SLOTS_class_146690ca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690ca0_vtbl) == 40, "");
#define FD_SLOTS_class_146690c70 FD_SLOTS_class_14671b360
struct class_146690c70_vtbl { FD_SLOTS_class_146690c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690c70_vtbl) == 40, "");
#define FD_FIELDS_class_146690ca0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint64_t f0x3c_64; \
    uint8_t _pad_0x44[4];
struct class_146690ca0 { union { struct class_146690ca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690ca0 
#ifdef __cplusplus
struct class_146690ca0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690ca0) == 72, "");
#define FD_FIELDS_class_146690c70 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[37]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint64_t f0x6c_64; \
    uint8_t _pad_0x74[4];
struct class_146690c70 { union { struct class_146690c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690c70 
#ifdef __cplusplus
struct class_146690c70 * ctor(); struct class_146690c70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690c70) == 120, "");

struct class_14659e650;
struct class_146690c70;
struct class_146690ca0;

extern const uint8_t g_146690c70[];
extern uint64_t g_146dd7b70;
extern uint64_t g_149fea280;
extern uint64_t g_149fea288;
extern uint64_t g_149fea290;
extern uint64_t g_149fea298;
extern uint64_t g_149fea2b0;

uint64_t class_146690cd0__vf1(void);
struct class_14659e650 *class_146690cd0__vf2(void);
struct class_146690ca0 *sub_1448c63b0(void);
uint64_t class_146690ca0__vf1(void);
struct class_146690c70 *sub_1448c6430(void);
void sub_1448c6460(uint64_t a1, struct class_146690c70 *a2);
uint64_t class_146690c70__vf1(void);
struct class_14659e650 *class_146690c70__vf2(void);
uint64_t class_146690c70__vf3(void);
uint64_t class_146690c70__vf4(void);

#ifdef __cplusplus
}
#endif
