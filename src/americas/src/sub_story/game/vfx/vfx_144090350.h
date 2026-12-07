#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"
#define s_144090430_16 s_1402a6b20_0
#define s_144090430_32 s_140108a20_32
#define s_1402a6b20_0 s_140150ab0_32

#define FD_SLOTS_class_1465a3190 FD_SLOTS_class_1465a3800
struct class_1465a3190_vtbl { FD_SLOTS_class_1465a3190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3190_vtbl) == 24, "");
#define FD_FIELDS_class_1465a3190 FD_FIELDS_class_1465a3800 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1465a3190 { union { struct class_1465a3190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3190 
#ifdef __cplusplus
struct class_1465a3190 * deleting_dtor(uint32_t a2); struct s_140150ab0_32 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3190) == 40, "");

struct class_14659e650;
struct class_1465a3190;
struct s_140150ab0_32;

extern const uint8_t g_1465a3190[];
extern const uint8_t g_1465a3800[];
extern uint64_t g_146cac330;

struct class_1465a3190 *sub_144090350(void);
void sub_1440903b0(uint64_t a1, struct class_1465a3190 *a2);
struct class_14659e650 *class_1465a3190__vf2(void);

#ifdef __cplusplus
}
#endif
