#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146530bd0 FD_SLOTS_class_146530ad0
struct class_146530bd0_vtbl { FD_SLOTS_class_146530bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146530bd0_vtbl) == 56, "");
#define FD_FIELDS_class_146530bd0 FD_FIELDS_class_146530ad0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x20[8]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint8_t _pad_0x32[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[16]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_146530bd0 { union { struct class_146530bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146530bd0 
#ifdef __cplusplus
struct class_146530bd0 * deleting_dtor(uint32_t a2); uint64_t vf5(uint64_t a2, struct s_1406d6e90_2 *a3); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146530bd0) == 56, "");

struct class_146530bd0;

extern const uint8_t g_146530bd0[];

struct class_146530bd0 *sub_14207e2a0(void);

#ifdef __cplusplus
}
#endif
