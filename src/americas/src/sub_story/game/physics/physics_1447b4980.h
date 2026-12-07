#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447b4a60_1 s_14046d820_33

#define FD_SLOTS_class_14667e750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_14667e750_vtbl { FD_SLOTS_class_14667e750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667e750_vtbl) == 112, "");
#define FD_SLOTS_class_14667e6e0 FD_SLOTS_class_14667e750
struct class_14667e6e0_vtbl { FD_SLOTS_class_14667e6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667e6e0_vtbl) == 112, "");
#define FD_FIELDS_class_14667e750 \
    uint64_t f0x8_64;
struct class_14667e750 { union { struct class_14667e750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667e750 
#ifdef __cplusplus
struct class_14667e750 * ctor(uint64_t a2); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667e750) == 16, "");
#define FD_FIELDS_class_14667e6e0 FD_FIELDS_class_14667e750
struct class_14667e6e0 { union { struct class_14667e6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667e6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667e6e0) == 16, "");
struct s_1447b49c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b49c0_32) == 32, "");
struct s_1447b4a60_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447b4a60_32) == 32, "");

struct class_14659e650;
struct class_14667e6e0;
struct class_14667e750;
struct s_14046d820_33;

extern const uint8_t g_14667e6e0[];
extern const uint8_t g_14667e750[];
extern uint64_t g_146d7edb0;
extern uint64_t g_146d7eea0;
extern uint8_t g_149e4f5a8[];
extern uint32_t g_149e4f5b0;
extern uint32_t g_149e4f5b8;

struct class_14667e6e0 *sub_1447b4980(uint64_t a1, uint64_t a2);
int32_t sub_1447b49c0(void);
struct class_14659e650 *sub_1447b4a50(void);
void sub_1447b4a60(uint64_t a1, struct s_1447b4a60_1 *a2);
struct class_14659e650 *sub_1447b4ae0(void);

#ifdef __cplusplus
}
#endif
