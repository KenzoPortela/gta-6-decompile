#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#define s_142316e40_1 s_140005030_32
#define s_140594c10_0 s_14052fd40_0

#define FD_SLOTS_class_1461ad7e0 FD_SLOTS_class_1461ad5e0 \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461ad7e0_vtbl { FD_SLOTS_class_1461ad7e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad7e0_vtbl) == 72, "");
#define FD_FIELDS_class_1461ad7e0 FD_FIELDS_class_1461ad5e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1461ad7e0 { union { struct class_1461ad7e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ad7e0 
#ifdef __cplusplus
struct class_1461ad7e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ad7e0) == 16, "");

struct class_1461ad7e0;
struct s_14052fd40_0;
struct s_140005030_32;

extern const uint8_t g_1461ad7e0[];
extern const uint8_t g_1461afd40[];
extern const uint8_t g_1461afd80[];

void sub_142316b80(struct s_140594c10_0 *a1);
int8_t class_1461afd40__vf0(uint64_t a1, void *a2);
void *class_1461afd40__vf1(uint64_t a1, void *a2);
void sub_142316c60(void *a1);
int8_t class_1461ad7e0__vf0(uint64_t a1, void *a2);
void *class_1461ad7e0__vf1(uint64_t a1, void *a2);
void sub_142316cc0(struct s_140594c10_0 *a1);
int8_t class_1461afd80__vf0(uint64_t a1, void *a2);
void *class_1461afd80__vf1(uint64_t a1, void *a2);
void sub_142316d70(void *a1);
int8_t class_1461afe10__vf0(uint64_t a1, void *a2);
void *class_1461afe10__vf1(uint64_t a1, void *a2);
void sub_142316de0(void *a1);
int8_t class_1461afdc0__vf0(uint64_t a1, void *a2);
void *class_1461afdc0__vf1(uint64_t a1, void *a2);
void sub_142316e40(struct s_140594c10_0 *a1, struct s_142316e40_1 *a2);

#ifdef __cplusplus
}
#endif
