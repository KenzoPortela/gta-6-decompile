#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#define s_143647f60_1 s_140034e90_1
#define s_143647f60_32 s_140034e90_1
#define s_143647e10_32 s_14004d4a0_0
#define s_143647dc0_32 s_140014c20_0
#define s_143647e10_33 s_140014c20_0

#define FD_SLOTS_class_14647d6c0 FD_SLOTS_class_14647b600
struct class_14647d6c0_vtbl { FD_SLOTS_class_14647d6c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d6c0_vtbl) == 56, "");
#define FD_FIELDS_class_14647d6c0 FD_FIELDS_class_14647b600 \
    union { uint64_t f0x20_64; struct class_146483a20 *f0x20_p; }; \
    uint64_t f0x28_64;
struct class_14647d6c0 { union { struct class_14647d6c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d6c0 
#ifdef __cplusplus
struct class_14647d6c0 * ctor(struct class_146483a20 *a2, uint64_t a3); struct class_14647d6c0 * vf3(uint32_t a2); void ctor_2(); void vf4(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d6c0) == 48, "");
#define s_143647f60_0 class_14647d6c0
#define s_143647bd0_32 class_146628a10
#define s_143647cf0_32 class_146628a10

struct class_14647d6c0;
struct class_146483a20;
struct class_14659e650;
#define s_143647f60_0 class_14647d6c0
struct class_14647d6c0;
struct s_140034e90_1;

extern const uint8_t g_14647d6c0[];
extern uint64_t g_146b6c868;

struct class_14659e650 *class_146483a20__vf5(void);
int8_t class_14647d6c0__vf0(uint64_t a1, uint32_t a2);
void *class_14647d6c0__vf1(uint64_t a1, void *a2);
void sub_143647f60(struct s_143647f60_0 *a1, struct s_143647f60_1 *a2);

#ifdef __cplusplus
}
#endif
