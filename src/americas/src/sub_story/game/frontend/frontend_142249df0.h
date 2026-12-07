#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142249e50_33 s_140096f50_49
#define s_142249f70_33 s_140096f50_49
#define s_1422f29d0_0 s_140003730_35

#define FD_SLOTS_class_146196fd0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146196fd0_vtbl { FD_SLOTS_class_146196fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196fd0_vtbl) == 72, "");
#define FD_FIELDS_class_146196fd0
struct class_146196fd0 { union { struct class_146196fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196fd0 
#ifdef __cplusplus
struct class_146196fd0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196fd0) == 8, "");
struct s_142249e50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142249e50_32) == 16, "");
struct s_142249f70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142249f70_32) == 16, "");

struct class_146196fd0;
struct class_14659e650;
struct s_140003730_35;

extern const uint8_t g_146196fd0[];
extern uint64_t g_14684ce38;
extern uint32_t g_14684ce48;
extern uint64_t g_14684ce58;
extern uint32_t g_14684ce68;

int8_t class_146197020__vf1(uint64_t a1, void *a2);
void *class_146197020__vf2(uint64_t a1, void *a2);
int8_t class_146197020__vf7(uint64_t a1, struct s_1422f29d0_0 *a2);
struct class_14659e650 *class_146197020__vf8(void);
void sub_142249eb0(void *a1);
struct class_146196fd0 *sub_142249ec0(void);
void sub_142249ef0(uint64_t a1, struct class_146196fd0 *a2);
int8_t class_146196fd0__vf1(uint64_t a1, void *a2);
void *class_146196fd0__vf2(uint64_t a1, void *a2);
uint64_t class_146196fd0__vf7(uint64_t a1, struct s_1422f29d0_0 *a2);
struct class_14659e650 *class_146196fd0__vf8(void);
void sub_14224a010(void *a1);

#ifdef __cplusplus
}
#endif
