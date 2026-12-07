#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#define s_1448cc580_32 s_140001550_32
#define s_1448cc580_33 s_140003a10_33
#define s_1448cc580_34 s_140003fc0_33
#define s_1448cc580_35 s_140003a10_33
#define s_1448cc580_36 s_140003a10_33
#define s_1448cc580_37 s_140003a10_33
#define s_1448cc580_38 s_140003a10_33

#define FD_SLOTS_class_14668f1a0 FD_SLOTS_class_14671b360
struct class_14668f1a0_vtbl { FD_SLOTS_class_14668f1a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f1a0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f1a0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32;
struct class_14668f1a0 { union { struct class_14668f1a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f1a0 
#ifdef __cplusplus
struct class_14668f1a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f1a0) == 96, "");

struct class_14668f1a0;

extern const uint8_t g_14668f1a0[];

struct class_14668f1a0 *sub_1448cc540(void);
void sub_1448cc570(uint64_t a1, struct class_14668f1a0 *a2);

#ifdef __cplusplus
}
#endif
