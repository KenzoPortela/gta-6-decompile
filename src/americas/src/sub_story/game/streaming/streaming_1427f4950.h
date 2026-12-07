#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#define s_1427f49e0_32 s_14001a900_38
#define s_1427f49e0_33 s_140014c20_0
#define s_1427f4a80_32 s_140bbb140_41
#define s_1427f4aa0_32 s_14001a900_38

#define FD_SLOTS_class_1462f2f50 FD_SLOTS_class_14630dd50
struct class_1462f2f50_vtbl { FD_SLOTS_class_1462f2f50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2f50_vtbl) == 168, "");
#define FD_SLOTS_class_1462f3000 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3000_vtbl { FD_SLOTS_class_1462f3000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3000_vtbl) == 56, "");
#define FD_FIELDS_class_1462f2f50 FD_FIELDS_class_14630dd50 \
    uint8_t _pad_0x28[104]; \
    uint64_t f0x90_64;  \
    uint64_t f0x98_64;
struct class_1462f2f50 { union { struct class_1462f2f50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f2f50 
#ifdef __cplusplus
struct class_1462f2f50 * deleting_dtor(uint32_t a2); uint64_t vf6(); uint64_t vf7(); void * vf20(void *a2); void vf16(); void vf17(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f2f50) == 160, "");
#define FD_FIELDS_class_1462f3000 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[56]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4]; \
    uint64_t f0x68_64;  \
    union { uint64_t f0x70_64; struct class_146625660 *f0x70_p; };
struct class_1462f3000 { union { struct class_1462f3000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3000 
#ifdef __cplusplus
struct class_1462f3000 * ctor(void *a2); struct class_1462f3000 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3000) == 120, "");
#define s_1427f4aa0_0 class_1462f3000
#define s_1427f4aa0_33 class_146625660

struct class_1462f2f50;
struct class_1462f3000;
struct class_14630df90;
struct class_14659e650;
#define s_1427f4aa0_0 class_1462f3000
struct class_1462f3000;

extern const uint8_t g_1462f2f50[];
extern uint64_t g_146969f10;

void sub_1427f4aa0(struct s_1427f4aa0_0 *a1);
struct class_14659e650 *sub_1427f4bb0(void);

#ifdef __cplusplus
}
#endif
