#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14043a7c0_32 s_14004a9e0_33
#define s_14043a8b0_1 s_14003aff0_32

#define FD_SLOTS_class_146504b00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146504b00_vtbl { FD_SLOTS_class_146504b00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146504b00_vtbl) == 32, "");
#define FD_FIELDS_class_146504b00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_146504b00 { union { struct class_146504b00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146504b00 
#ifdef __cplusplus
struct class_146504b00 * vf0(uint32_t a2); uint64_t vf3(struct s_14003aff0_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146504b00) == 32, "");
struct s_14043a8d0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a8d0_32) == 16, "");
struct s_14043a8d0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a8d0_33) == 16, "");

struct class_146504b00;
struct class_14659e650;
struct s_14003aff0_32;

extern uint64_t g_1468fe3e0;
extern uint64_t g_146c5e460;
extern uint64_t g_146c5e8b0;
extern uint64_t g_146c61708;
extern uint8_t g_1475286d8[];
extern uint32_t g_1475286e0;
extern uint32_t g_1475286e8;
extern uint8_t g_1475286ef;
extern uint64_t g_14999ef40;

uint64_t sub_14043a7c0(uint64_t a1, void *a2, uint64_t a3, uint32_t a4);
struct class_14659e650 *class_14655c3f0__vf1(void);
struct class_14659e650 *class_14655c3d0__vf1(void);
int32_t sub_14043a880(uint32_t a1);
struct class_14659e650 *class_14655c4f0__vf1(void);
void *sub_14043a8d0(void *a1);

#ifdef __cplusplus
}
#endif
