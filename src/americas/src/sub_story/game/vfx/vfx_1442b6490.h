#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#define s_1442b6490_32 s_14003d350_38

#define FD_SLOTS_class_1465ceea0 FD_SLOTS_class_1465cf230
struct class_1465ceea0_vtbl { FD_SLOTS_class_1465ceea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ceea0_vtbl) == 128, "");
#define FD_FIELDS_class_1465ceea0 FD_FIELDS_class_1465cf230
struct class_1465ceea0 { union { struct class_1465ceea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ceea0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465ceea0 * ctor(void *a2, struct class_1465d8850 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ceea0) == 32, "");
struct s_1442b6490_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b6490_1) == 24, "");
#define s_1442b6490_33 class_146628a10

struct class_14659e650;
struct class_1465ceea0;
struct class_1465d8850;
struct s_1442b6490_1;

extern const uint8_t g_1465ceea0[];
extern uint64_t g_146cd39a0;

int8_t class_1465d8850__vf5(uint64_t a1, uint32_t a2);
void *class_1465d8850__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d8850__vf8(void);

#ifdef __cplusplus
}
#endif
