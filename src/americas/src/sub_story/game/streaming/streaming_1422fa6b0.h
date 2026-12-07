#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#define s_1422fa720_0 s_140245e50_32
#define s_1422fa8a0_0 s_14004cb50_0
#define s_1422fa8a0_3 s_140007b80_0
#define s_1422fa910_0 s_140006c10_32
#define s_1422faf60_0 s_140004ce0_1
#define s_1422fafc0_32 s_140007b80_0
#define s_1422fb100_1 s_140487030_32
#define s_14530dc70_0 s_140669d40_32

#define FD_SLOTS_class_1461b07e0 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b07e0_vtbl { FD_SLOTS_class_1461b07e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b07e0_vtbl) == 160, "");
#define FD_SLOTS_class_1461b08a0 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b08a0_vtbl { FD_SLOTS_class_1461b08a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b08a0_vtbl) == 160, "");
#define FD_FIELDS_class_1461b07e0 FD_FIELDS_class_1461a9ca0
struct class_1461b07e0 { union { struct class_1461b07e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b07e0 
#ifdef __cplusplus
struct class_1461b07e0 * ctor(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b07e0) == 136, "");
#define FD_FIELDS_class_1461b08a0 FD_FIELDS_class_1461a9ca0
struct class_1461b08a0 { union { struct class_1461b08a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b08a0 
#ifdef __cplusplus
struct class_1461b08a0 * ctor(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b08a0) == 136, "");
struct s_1422fafc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422fafc0_0) == 32, "");
#define s_1422fa780_0 class_1461b0490

struct class_1461a9ca0;
struct class_1461aa270;
struct class_1461b0660;
struct class_1461b07e0;
struct class_1461b08a0;
struct class_1461b0960;
struct class_1463178b0;
struct class_14659e650;
struct s_14004cb50_0;
struct s_140007b80_0;
struct s_140006c10_32;
struct s_140004ce0_1;
struct s_1422fafc0_0;
struct s_140669d40_32;

extern const uint8_t g_1461b08a0[];
extern const uint8_t g_1461b0940[];
extern uint32_t g_14685a398;
extern uint32_t g_14685a3b8;
extern uint64_t g_14685a748;
extern uint32_t g_14685a758;
extern uint32_t g_14685a778;
extern uint64_t g_14685a858;
extern uint32_t g_14685a868;
extern uint64_t g_14685a878;
extern uint32_t g_14685a888;
extern uint32_t g_14685a8a8;
extern uint8_t g_146860144[];

int8_t class_1461aa270__vf3(uint64_t a1, void *a2);
void *class_1461aa270__vf4(uint64_t a1, void *a2);
void *class_1461aa270__vf5(uint64_t a1, void *a2);
void sub_1422fa720(struct class_1461a9ca0 *a1);
uint64_t sub_1422fa780(struct class_1461a9ca0 *a1);
void sub_1422fa800(void *a1);
void sub_1422fa810(void *a1);
void sub_1422fa820(void *a1);
int8_t sub_1422fa830(uint32_t a1);
struct class_1461aa270 *sub_1422fa860(void *a1, uint32_t a2);
int32_t sub_1422fa8a0(struct s_1422fa8a0_0 *a1, uint32_t a2, uint32_t a3, struct s_1422fa8a0_3 *a4);
int32_t sub_1422fa910(struct s_1422fa910_0 *a1, uint32_t a2);
struct class_1461aa270 *sub_1422fa920(void *a1, uint32_t a2);
struct class_1461aa270 *sub_1422fa960(void *a1, uint32_t a2);
struct class_1461aa270 *sub_1422fa9a0(void *a1, uint32_t a2);
struct class_1461aa270 *sub_1422fa9e0(void *a1, uint32_t a2);
struct class_1461aa270 *sub_1422faa20(void *a1, uint32_t a2);
struct class_1461aa270 *sub_1422faa60(struct class_1461aa270 *a1, uint32_t a2);
int8_t class_1461b0960__vf3(uint64_t a1, void *a2);
void *class_1461b0960__vf4(uint64_t a1, void *a2);
uint64_t sub_1422fac50(struct s_14530dc70_0 *a1);
void *class_1461b0660__vf4(uint64_t a1, void *a2);
void sub_1422fac90(void *a1);
uint64_t sub_1422faca0(uint64_t a1, uint32_t a2);
void sub_1422facc0(void *a1);
int8_t class_1461b0660__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b0660__vf2(void);
void *sub_1422fad20(uint64_t a1, void *a2);
struct class_14659e650 *class_1461b08a0__vf2(void);
struct class_1461b08a0 *sub_1422fad50(void);
void sub_1422fad80(uint64_t a1, struct class_1461b08a0 *a2);
struct class_1461a9ca0 *sub_1422fae00(void *a1, uint32_t a2);
int8_t sub_1422fae40(void *a1, uint32_t a2, uint32_t a3, void *a4);
int32_t sub_1422faef0(void *a1, uint32_t a2);
uint64_t sub_1422faf60(struct s_1422faf60_0 *a1, void *a2);
int8_t sub_1422fafc0(struct s_1422fafc0_0 *a1, void *a2, uint64_t a3, uint64_t a4);
int8_t class_1461b08a0__vf3(uint64_t a1, void *a2);
void *class_1461b08a0__vf4(uint64_t a1, void *a2);
void *sub_1422fb0e0(uint64_t a1, void *a2);
void sub_1422fb1b0(void *a1);
void sub_1422fb1c0(void *a1);
void sub_1422fb1d0(void *a1);
int8_t sub_1422fb1e0(uint32_t a1);
struct class_14659e650 *sub_1422fb210(void);
void sub_1422fb220(uint64_t a1, struct class_1461b07e0 *a2);
int8_t sub_1422fb230(void *a1, uint32_t a2, uint32_t a3, void *a4);
int32_t sub_1422fb2e0(void *a1, uint32_t a2);
int8_t class_1461b07e0__vf3(uint64_t a1, void *a2);
void *class_1461b07e0__vf4(uint64_t a1, void *a2);
void sub_1422fb3a0(void *a1);

#ifdef __cplusplus
}
#endif
