#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ca8ab0_32 s_14004a9e0_33
#define s_144ca8b10_32 s_14004a9e0_33
#define s_144ca8b60_32 s_14004a9e0_33
#define s_144ca8c10_32 s_14004a9e0_33
#define s_144ca8c70_32 s_14004a9e0_33
#define s_144ca8cc0_32 s_14004a9e0_33

#define FD_SLOTS_class_14671cb20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671cb20_vtbl { FD_SLOTS_class_14671cb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cb20_vtbl) == 40, "");
#define FD_FIELDS_class_14671cb20 \
    uint64_t f0x8_64;
struct class_14671cb20 { union { struct class_14671cb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cb20 
#ifdef __cplusplus
struct class_14671cb20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cb20) == 16, "");

struct class_14659e650;
struct class_14671cb20;

extern const uint8_t g_14671cb20[];
extern uint64_t g_146de5ff0;
extern uint64_t g_14abbb990;
extern uint64_t g_14abbb998;
extern uint64_t g_14abbb9a0;
extern uint64_t g_14abbb9a8;
extern uint64_t g_14abbb9b0;
extern uint64_t g_14abbb9b8;

uint64_t class_14671cb50__vf1(void);
struct class_14659e650 *class_14671cb50__vf2(void);
uint64_t class_14671cb50__vf3(void);
uint64_t class_14671cb50__vf4(void);
struct class_14671cb20 *sub_144ca8bb0(void);
void sub_144ca8be0(uint64_t a1, struct class_14671cb20 *a2);
uint64_t class_14671cb20__vf1(void);
struct class_14659e650 *class_14671cb20__vf2(void);
uint64_t class_14671cb20__vf3(void);
uint64_t class_14671cb20__vf4(void);

#ifdef __cplusplus
}
#endif
